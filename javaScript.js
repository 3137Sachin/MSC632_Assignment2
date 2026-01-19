function makeMultiplier(x) {
    return function(y) {
        return x * y;
    };
}

const myMultiplier = makeMultiplier(10);
console.log(myMultiplier(5));