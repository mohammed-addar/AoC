const fs = require('fs');
const fileName = "in.txt";


let contents = require('./in.txt');

let res = contents.map(lwh => {
	let [s1, s2, s3] = lwh.split("x").map(n => +n);
	
	let a = s1 * s2;
	let b = s1 * s3;
	let c = s2 * s3;
	
	let min = Math.min(a, b, c);

	let sum = (2 * a) + (2 * b) + (2 * c) + min; 
	console.log(sum)
});

let tot = res.reduce((a, b) => a + b, 0)

console.log("tot", tot);


const INPUT = fs.readFileSync(fileName, 'utf-8');
const result = INPUT.reduce((total, _lwh) => {
  const lwh = _lwh.split('x');
  const length = lwh[0];
  const width = lwh[1];
  const height = lwh[2];

  return total
    + (2 * length * width)
    + (2 * width * height)
    + (2 * height * length)
    + Math.min(length * width, width * height, height * length);
}, 0);

console.log("pppp",result);


///////////////////////////////////////////

//part 1

function one(string) {
    var dimensions = string.split('x').sort(function(a, b) {
        return a - b;
    });
    var l = parseInt(dimensions[0]),
        w = parseInt(dimensions[1]),
        h = parseInt(dimensions[2]);
    return (3 * l * w) + (2 * w * h) + (2 * h * l);
}

function multiple(string) {
    var entries = string.split('\n');
    entries.splice(-1, 1);

    var counter = 0;
    for (var i = 0; i < entries.length; i++) {
        counter += one(entries[i]);
    }
    return counter;
}

var string = $('pre').innerHTML;

multiple(string);    


// part 2

function one(string) {
    var dimensions = string.split('x').sort(function(a, b) { return a - b; });
    var l = parseInt(dimensions[0]),
        w = parseInt(dimensions[1]),
        h = parseInt(dimensions[2]);
    return l + l + w + w + (l * w * h);
}

function multiple(string) {
    var entries = string.split('\n');
    entries.splice(-1, 1);

    var counter = 0;
    for (var i = 0; i < entries.length; i++) {
        counter += one(entries[i]);
    }
    return counter;
}

var string = $('pre').innerHTML;

multiple(string);
