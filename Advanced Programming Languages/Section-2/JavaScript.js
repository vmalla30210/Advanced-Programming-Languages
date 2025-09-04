// JavaScript: Demonstrating closures and block scope

let x = 10;

function outer() {
    let y = 20;
    function inner() {
        y += 5;
        return y;
    }
    return inner();
}

console.log("Result:", outer());
console.log("Global x:", x);
