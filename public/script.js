document
.getElementById("registrationForm")
.addEventListener("submit", async function(e){

    e.preventDefault();

    const data = {
        name: document.getElementById("name").value,
        email: document.getElementById("email").value,
        phone: document.getElementById("phone").value,
        dob: document.getElementById("dob").value,
        gender: document.getElementById("gender").value,
        college: document.getElementById("college").value,
        branch: document.getElementById("branch").value,
        year: document.getElementById("year").value,
        event: document.getElementById("event").value,
        skills: document.getElementById("skills").value,
        address: document.getElementById("address").value
    };

    const response = await fetch("/register",{
        method:"POST",
        headers:{
            "Content-Type":"application/json"
        },
        body:JSON.stringify(data)
    });

    const result = await response.json();

    document.getElementById("message")
        .innerHTML = result.message;

    document.getElementById("registrationForm")
        .reset();
});