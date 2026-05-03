

let rec extract n l = if n = 0 then ([],l) else
    match l with
  | [] -> ([],[])
  | x::lis2 -> let left, right = extract (n-1) l in
                             x::left, right

let a = [1;5;1;6;8];;

let b = extract 3 a;;
