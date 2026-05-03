
type expr =
  | Int of int
  | Plus of expr*expr
  | Minus of expr*expr
  | Times of expr*expr
  | Div of expr*expr





let float_of_int n = if n = 0 then 0.0 else 1.0 +. float_of_int (n-1)

let _ = float_of_int 4


let rec float_of_expr exp = match exp with
  | Int x -> float_of_int (x)
  | Plus(u,v) -> float_of_expr(u) +. float_of_expr(v)
  | Minus (u,v) ->  float_of_expr(u) -. float_of_expr(v)
  | Times (u,v) -> float_of_expr(u) *. float_of_expr(v)
  | Div (u,v) -> float_of_expr (u) /. float_of_expr(v)


let rec string_of_expr exp = match exp with
  | Int x -> string_of_int(x)
  | Plus (u,v) -> "(" ^  string_of_expr (u) ^"+" ^ string_of_expr(v) ^")"
  | Minus (u,v) -> "(" ^ string_of_expr (u) ^"-"^ string_of_expr(v) ^")"
  | Times(u,v) -> "(" ^ string_of_expr (u) ^"*" ^ string_of_expr(v) ^")"
  | Div(u,v) -> "(" ^ string_of_expr (u) ^"/" ^ string_of_expr(v) ^")"
    

let _ = string_of_expr (Plus ( Int 2, Int 4))


type q = {num : int; den :int }

let rec gcd a b =
  if b = 0 then a else
    gcd b (a mod b)

let _ = gcd 7 10


let q_of_expr exp=
  |
