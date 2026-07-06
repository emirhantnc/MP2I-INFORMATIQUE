(** TP21 : promenade sylvestre, squelette OCaml à remplir **)

open Printf;;

type ('a, 'b) arbre_entier =
  | Interne of 'a * ('a, 'b) arbre_entier * ('a, 'b) arbre_entier
  | Feuille of 'b;;

(*****************************************************************************)
(*                               Exercice 1                                  *)
(*****************************************************************************)

let exemple1 =
  Interne (12,
           Interne (4,
                    Feuille 7,
                    Interne (14,
                             Feuille 1,
                             Feuille 2)),
           Feuille 20);;

let exemple2 =
  Interne (4,
           Feuille 0.3,
           Interne (1,
                    Interne (8,
                             Interne (2,
                                      Feuille 2.5,
                                      Feuille 3.1),
                             Feuille 4.1),
                    Feuille 0.2));;

(*****************************************************************************)
(*                               Exercice 2                                  *)
(*****************************************************************************)

let rec hauteur arbre = failwith "todo";;

let rec taille arbre = failwith "todo";;

let rec dernier arbre = failwith "todo";;

(*****************************************************************************)
(*                               Exercice 3                                  *)
(*****************************************************************************)

(*****************************************************************************)
(*                               Exercice 4                                  *)
(*****************************************************************************)

let rec affiche_prefixe arbre = failwith "todo";;

let rec affiche_infixe arbre = failwith "todo";;

let rec affiche_postfixe arbre = failwith "todo";;

(*****************************************************************************)
(*                               Exercice 5                                  *)
(*****************************************************************************)

type ('a, 'b) token = N of 'a | F of 'b;;

let rec postfixe_naif arbre = failwith "todo";;


let postfixe arbre =
  let rec aux a etiquettes = failwith "todo" in
  failwith "todo"
;;

let prefixe arbre = failwith "todo";;

let infixe arbre = failwith "todo";;

(*****************************************************************************)
(*                               Exercice 6                                  *)
(*****************************************************************************)

let postfixe_term arbre =
  let rec aux foret etiquettes = failwith "todo" in
  failwith "todo"
;;

(*****************************************************************************)
(*                               Exercice 7                                  *)
(*****************************************************************************)

(*
   Le module Queue de la bibliothèque standard fournit des files impératives.
   Les fonctions utiles ici sont :
   - création d'une nouvelle file vide :
     Queue.create : unit -> 'a Queue.t
   - tester si une file est vide :
     Queue.is_empty : 'a Queue.t -> bool
   - extraire un élément :
     Queue.pop : 'a Queue.t -> 'a
   - ajouter un élément :
     Queue.push : 'a -> 'a Queue.t -> unit
*)

let largeur arbre = failwith "todo";;

(*****************************************************************************)
(*                               Exercice 8                                  *)
(*****************************************************************************)

let rec lire_etiquette adresse arbre =
  failwith "todo";;

let rec incremente arbre adresse =
  failwith "todo";;

let affiche_avec_adresse (x, adresse) =
  List.iter (fun b -> print_int (if b then 1 else 0)) adresse;
  printf " : %i\n" x
;;

let tableau_adresses arbre =
  failwith "todo";;


(*****************************************************************************)
(*                               Exercice 9                                  *)
(*****************************************************************************)


let lire_postfixe u = failwith "todo";;

let lire_prefixe u = failwith "todo";;

