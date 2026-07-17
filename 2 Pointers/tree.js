// Source - https://stackoverflow.com/a/61383058
// Posted by Kenta Nomoto, modified by community. See post 'Timeline' for change history
// Retrieved 2026-03-08, License - CC BY-SA 4.0

let root = 1;

// more complicated data (with 1 branch that doesn't connect to any other node)
let nodes = [
[7, 20],
[20, 18],
[22, 16],
[19, 6],
[2, 25],
[5, 26],
[4, 15],
[8, 10],
[7, 12],
[6, 11],
[5, 23],
[24, 8],
[19, 9],
[21, 14],
[12, 24],
[9, 21],
[19, 4],
[11, 13],
[9, 5],
[24, 22],
[12, 2],
[7, 19],
[8, 1],
[12, 17],
[4, 3]
];


function createTree(root, nodes){
    
    let children = [];
    for (let i = 0; i < nodes.length; i++){
        const index_of_root = nodes[i].indexOf(root)
        if (index_of_root !== -1 && children.length !== 2){
            children.push(nodes[i][Number(!index_of_root)]); // note that data like [1,2,4] or [1] will not work.
            nodes.splice(i, 1);
            i--; // after removing the element, decrement the iterator
        }
    }

    let tree = { 
        id:  String(root)
    };

    if (children.length !== 0){ // if there are any children, 
        tree.children = [];     // add the children property to the tree object
        for (let child of children){ 
            tree.children.push(createTree(child, nodes)); // then add the tree of each of the children
        }
    }
    return tree;
}    

console.log(createTree(root, nodes)); //notice how [2, 8] pair is excluded from the tree