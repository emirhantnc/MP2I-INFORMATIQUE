type op =
  | Plus
  | Fois
  | Moins
type expr =
  | C of int
  | N of op * expr * expr


type lexeme = PO | PF | Op of op | Val of int

  let rec applique op a b = match op with
  | Plus -> a + b
  | Moins -> a-b
  | Fois -> a*b


  let rec prefixe exp = match exp with
  | C x -> [Val x]
  | N (p, e1, e2) -> (Op p) :: (prefixe e1) @ (prefixe e2)



  let eval_post exp =
    let rec aux exp pile =
      match exp, pile with
      |[] , [x] -> [x]
      | (Val x :: (suite) , _ )-> aux suite (x::pile)
      | Op p :: (suite ), dr::ga::xs  -> aux suite ((applique p dr ga ):: pile)
      | _ -> failwith "expression incorrecte" in

    aux exp []


type expr2 =
  | N of op * expr2 * expr2
  | C of int
  | V of int

type valuation = int array
let rec max_var exp =  match exp with
| C x -> -1
| V i -> i 
| N (p, e1,e2) -> max ( max_var e1) (max_var e2)


let rec eval_contexte exp valu = match exp with
| C x -> x
| V i -> valu(i)
| N (p, e1 , e2) -> applique p  (eval_contexte e1 valu)   (eval_contexte e2 valu)


let rec eval_partielle exp valu = match exp with
| C x -> C x
| V i when i < Array.length valu -> C (valu.(i))

| V i -> V i
| N (op , e1 , e2) -> match (eval_partielle e1 valu, eval_partielle e2 valu) with
| C x1, C x2 -> C (applique op x1 x2)
| g' , d' -> N (op , g', d')



type op = Plus | Fois
type expr3 =
  | C of int
  | V of int
  | N of op * expr3 * expr3


  let rec remonte op =  match op with
  | Nn op' , enf when op' = op -> enf

  