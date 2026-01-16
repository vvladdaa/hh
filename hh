// 1

class Coord {
constructor(x = 0, y = 0) {
this.x = x;
this.y = y;
}
}

class Rectangle {
constructor(…args) {
this.width = 0;
this.height = 0;
this.symbol = ‘’;
this.coord = new Coord(0, 0);
}

```
setWidth(width) {
    if (width > 0) {
        this.width = width;
    } else {
        console.log("Помилка: ширина повинна бути більше 0");
    }
}

getWidth() {
    return this.width;
}

setHeight(height) {
    if (height > 0) {
        this.height = height;
    } else {
        console.log("Помилка: висота повинна бути більше 0");
    }
}

getHeight() {
    return this.height;
}

setSymbol(symbol) {
    this.symbol = symbol;
}

getSymbol() {
    return this.symbol;
}

setCoord(x, y) {
    if (x >= 0 && y >= 0) {
        this.coord.x = x;
        this.coord.y = y;
    } else {
        console.log("Помилка: координати не можуть бути від'ємними");
    }
}

getCoord() {
    return this.coord;
}

draw() {
    if (this.width <= 0 || this.height <= 0) {
        console.log("Помилка: розміри повинні бути більше 0");
        return;
    }

    console.log('\n'.repeat(this.coord.y));
    
    for (let i = 0; i < this.height; i++) {
        let line = ' '.repeat(this.coord.x);
        for (let j = 0; j < this.width; j++) {
            line += this.symbol;
        }
        console.log(line);
    }
}

resize(deltaHeight, deltaWidth) {
    const newHeight = this.height + deltaHeight;
    const newWidth = this.width + deltaWidth;

    if (newHeight <= 0 || newWidth <= 0) {
        console.log("Помилка: нові розміри повинні бути більше 0");
        return;
    }

    this.height = newHeight;
    this.width = newWidth;
}

move(deltaX, deltaY) {
    const newX = this.coord.x + deltaX;
    const newY = this.coord.y + deltaY;

    if (newX < 0 || newY < 0) {
        console.log("Помилка: координати не можуть бути від'ємними");
        return;
    }

    this.coord.x = newX;
    this.coord.y = newY;
}
```

}

console.log(“Тест Rectangle:”);

const rect1 = new Rectangle();
console.log(“Порожній прямокутник:”);
console.log(“Ширина:”, rect1.getWidth(), “Висота:”, rect1.getHeight());

rect1.setWidth(10);
rect1.setHeight(5);
rect1.setSymbol(’*’);
console.log(”\nПісля встановлення розмірів:”);
rect1.draw();

const rect2 = new Rectangle();
rect2.setWidth(7);
rect2.setHeight(7);
rect2.setSymbol(’*’);
console.log(”\nКвадрат 7x7:”);
rect2.draw();

const rect3 = new Rectangle();
rect3.setWidth(8);
rect3.setHeight(3);
rect3.setSymbol(’*’);
console.log(”\nПрямокутник 8x3:”);
rect3.draw();

console.log(”\nВстановлення символу ‘#’:”);
rect3.setSymbol(’#’);
rect3.draw();

console.log(”\nЗміна розміру на +2 висоти та -3 ширини:”);
rect3.resize(2, -3);
rect3.draw();

console.log(”\nПереміщення на (5, 2):”);
rect3.move(5, 2);
rect3.draw();

// 2

class Student {
constructor(name = “”, age = 0) {
this.name = name;
this.age = age;
this.marks = [];
this.marksCount = 0;
this.averageMark = 0;
}

```
getName() {
    return this.name;
}

setName(name) {
    this.name = name;
}

getAge() {
    return this.age;
}

setAge(age) {
    if (age > 0) {
        this.age = age;
    } else {
        console.log("Помилка: вік повинен бути більше 0");
    }
}

getMarks() {
    return this.marks;
}

getMarksCount() {
    return this.marksCount;
}

getAverageMark() {
    return this.averageMark;
}

print() {
    console.log(`\nСтудент: ${this.name}`);
    console.log(`Вік: ${this.age}`);
    console.log(`Кількість оцінок: ${this.marksCount}`);
    console.log(`Оцінки: ${this.marks.join(', ')}`);
    console.log(`Середня оцінка: ${this.averageMark.toFixed(2)}`);
}

addMark(mark) {
    if (mark < 0 || mark > 100) {
        console.log("Помилка: оцінка повинна бути від 0 до 100");
        return;
    }
    this.marks.push(mark);
    this.marksCount++;
    this.setAverageMark();
}

setAverageMark() {
    if (this.marksCount == 0) {
        this.averageMark = 0;
        return;
    }
    const sum = this.marks.reduce((acc, mark) => acc + mark, 0);
    this.averageMark = sum / this.marksCount;
}

save() {
    const data = {
        name: this.name,
        age: this.age,
        marks: this.marks,
        marksCount: this.marksCount,
        averageMark: this.averageMark
    };
    const jsonData = JSON.stringify(data);
    console.log("\nДані студента збережено:");
    console.log(jsonData);
    return jsonData;
}

load(jsonData) {
    try {
        const data = JSON.parse(jsonData);
        this.name = data.name;
        this.age = data.age;
        this.marks = data.marks;
        this.marksCount = data.marksCount;
        this.averageMark = data.averageMark;
        console.log("\nДані студента завантажено успішно");
    } catch (error) {
        console.log("Помилка завантаження даних");
    }
}
```

}

console.log(”\n\nТест Student:”);

const student1 = new Student();
console.log(“Порожній студент:”);
student1.print();

console.log(”\nВстановлення даних через сеттери:”);
student1.setName(“Марія Коваль”);
student1.setAge(19);
student1.print();

const student2 = new Student(“Іван Петренко”, 20);
console.log(”\nПараметризований конструктор:”);
student2.print();

console.log(”\nДодавання оцінок:”);
student2.addMark(85);
student2.addMark(90);
student2.addMark(78);
student2.addMark(92);
student2.print();

const savedData = student2.save();

const student3 = new Student();
console.log(”\nНовий студент до завантаження:”);
student3.print();

console.log(”\nЗавантаження даних:”);
student3.load(savedData);
student3.print();
