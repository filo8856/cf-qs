function solve(input) {
    let data = input.trim().split(/\s+/).map(Number);
    let t = data[0];
    let idx = 1;
    let output = [];

    while (t--) {
        let n = data[idx++];
        let a = data.slice(idx, idx + n);
        idx += n;

        let mp = new Map();
        for (let x of a) {
            mp.set(x, (mp.get(x) || 0) + 1);
        }

        let b = false;
        let c = 1;
        let v = new Map();
        let sum = 0;

        for (let [key, freq] of mp.entries()) {
            sum += freq;
            if (freq % key !== 0) {
                b = true;
                break;
            }
            let temp = [];
            for (let i = 0; i < Math.floor(freq / key); i++) {
                temp.push(c++);
            }
            temp.push(1001); // sentinel
            v.set(key, temp);
        }

        if (sum !== n || b) {
            output.push("-1");
            continue;
        }

        let line = [];
        //console.log(v);
        for (let i = 0; i < n; i++) {
            if (mp.get(a[i]) % a[i] === 0) {
                v.get(a[i]).pop();
            }
            let arr = v.get(a[i]);
            line.push(arr[arr.length - 1]);
            mp.set(a[i], mp.get(a[i]) - 1);
        }
        output.push(line.join(" "));
    }

    console.log(output.join("\n"));
}

const fs = require("fs");
solve(fs.readFileSync(0, "utf8"));
