let btn = document.querySelector("button");
btn.addEventListener("click",async ()=>{
    let fact = await getfatch();
    console.log(fact);
    let p = document.getElementById("fact");
    p.innerText = fact;
});
 

let url = "https://catfact.ninja/fact";

async function getfatch() {
    try {
        let res = await axios.get(url);
        return res.data.fact;
    }catch(e){
        console.log(e);
        return "no fact found";
    }
    }
