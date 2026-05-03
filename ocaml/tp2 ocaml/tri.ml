(*COURS N3*)


let rec insert x lis =
  match lis with
  | [] -> [x]
  | y::lis2 ->
     if x <= y then x::lis
     else y :: insert x lis2

let p = insert 3 [4;8;9;10]

let rec isort lis =
  match lis with
  | [] -> []
  | x::lis2 ->  insert x (isort lis2)

let rec extract_min lis =
  match lis with
  | [] -> invalid_arg "extract_min"
  | [x] -> (x, [])
  | x ::lis2 ->
  | x::lis2 -> let (m,lis3) = extract_min lis2 in
               if x<= m then (x,lis2)
               else (m,x::lis3)

let rec ssort lis =
  match lis with
  | [] -> []
  | _ -> let m,lis2 = extract_min lis in
         m::ssortlis2
    



