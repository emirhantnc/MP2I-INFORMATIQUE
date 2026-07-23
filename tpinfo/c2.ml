let rec harmonique n = 
  if n = 0 then 0.

else 1. /. (float_of_int n) +. harmonique (n - 1)



let rec deux_puissance n = if n = 0 then 1 else 2* deux_puissance n-1




let log2 n =

  let rec aux k =
    if deux_puissance (k+1) > n then k else aux k+1 in

  aux 0


let rec betterlog2 n = 
  if n <= 0 then 1
  else 1 + betterlog2 (n/2)




let rec double lst = match lst with
  | [] -> []
  | x::rst -> x::x:: double rst


let rec repete lst n = match n with
| 0 -> []
| p -> lst @ repete lst (n-1)

let rec croissante lst = match lst with
| [] | [_] -> true
| x::y ::xs -> x<= y && croissante (y::xs) 


let rec decroissante lst = match lst with
  | [] | [_] -> true
  | x::y ::xs -> x>= y && decroissante (y::xs) 



let rec partition p lst = match lst with
| [] -> ([], [])
| x::xs -> let (oui,non) = partition p xs in 
  if p x then (x::oui,non) else (oui, x::non)




let rec zip l1 l2 = match (l1,l2) with
|([],[]) -> []
| (x::xs , y::ys) -> (x,y) :: zip xs ys
| (_, _) ->  invalid_arg "pas la même longueur de liste"

let rec unzip zip = match zip with
  | [] -> ([],[]) 
| (u,v)::tail -> let (us,vs) = unzip tail in  (u::us ,v::vs)

let rec somme lst = match lst with
| []-> 0.
| x::xs -> x +. somme xs

let  rec moyenne lst = match List.length lst with 
| 0 -> None
| n -> Some (somme lst /. float_of_int(n) )

let rec variance lst = match moyenne lst with
| None -> None
| Some m -> moyenne (List.map (fun x -> (x -. m)**2.) lst )


let rec range a b = if a >= b then [] else a:: range (a+1) b

let concat = List.fold_left (@) []
