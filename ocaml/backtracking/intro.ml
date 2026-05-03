
(* Le pb : soit liste L d'entiers > 0 et un entier t, existe t-il une sous liste de L de somme t ?

 *)




let rec subset_sum l t = match l  with
  |[] -> if t = 0 then true else false
  |x::l0 -> if t = 0 then true else
              if t >  0 then subset_sum l0 (t-x) || subset_sum l0 t else false
        


let _ = subset_sum [7;2;8] 9

type 'a option = None | Some of 'a
    (*donne une liste de type option pour retrouver la somme t*)
let rec find_subset l t = match l with
  |[] -> if t = 0 then Some [] else None
  |x::l0 -> if t= 0 then Some [] else
              if t < 0 then None else match find_subset l0 (t-x) with
                                      |None -> find_subset l0 t
                                      |Some lis -> Some (x::lis)

let _ = find_subset [7;2;8] 2
let _ = find_subset [7;2;8] 10
let _ = find_subset [7;2;8] 1


