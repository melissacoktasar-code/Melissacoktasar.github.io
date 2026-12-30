function creerCarte() {

    let prenom = document.getElementById("prenom").value;
    let nom = document.getElementById("nom").value;
    let dateNaissance = new Date(document.getElementById("date").value);
    document.getElementById("message").innerHTML =
        document.getElementById("form").style.display = "none";
    document.getElementById("accueil").style.display = "none";
    document.getElementById("carte").style.display = "block";


    today = new Date();
    let age = today.getFullYear() - dateNaissance.getFullYear();
    let anniversairePasse =
        today.getMonth() > dateNaissance.getMonth() || (today.getMonth() === dateNaissance.getMonth() && today.getDate() >= dateNaissance.getDate());
    if (!anniversairePasse)
        age--;

    let statut;
    if (age >= 18) {
        statut = "Tu t'éloignes de plus en plus de l'enfance";
    } else {
        statut = "Tu es tout près de devenir majeur(e) ! Prépare-toi à passer ton permis de conduire";
    }
    document.getElementById("message").innerHTML =
        "Joyeux anniversaire " + prenom + " " + nom + ". Tu as " + age + " ans.<br>" +
        "Que cette nouvelle année t'apporte beaucoup de bonheur. Je t'aime très fort.<br><br>"+
        "Je suis vraiment heureux(se) que tu fasses partie de ma vie et je me sens très chanceux(se) de te connaître.<br><br> " + statut + "..."


}

