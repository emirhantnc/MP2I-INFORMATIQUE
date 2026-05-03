let x = 3
let x2 = 3+5
let y =2.5
let b = false
let s ="bonjour"
let c='A'
let u = ()

let f x = x+3

let f = fun x -> x+3

let x = f 5

let _ = f 7

let g x y = 2*x - y

let g = fun x -> (fun y -> 2*x + y )
let _ = g 3 7

let x = (true, "bonjour", 2.5 )

let f x y = (x+y, x*y)

let (a,b,c) = x

let f x = (x,x) 

let _ = ( + )



let x = if true then 7 else 12
let x = if false then 7 else 12

let x = if 7<12 then 7 else 12
let _ = 7 < 12


let abs x = if x >= 0 then x else -x

let _ = abs 3
let _ = abs (-7)


let x =
  let a = 3 in
  let b = a + a in
  b*a

let _ = a


let rec fact n = if n > 1 then n* fact(n-1) else 1

let x = fact  0

let lst = [3;5;7]

let lst = [true; "bonjour"]

let lst2 = 2::lst


let lst = 17 :: lst
let _ = lst2

let _ = []

let lst = 2::(3::(5::[]))

let rec zeros n = if n<=0 then [] else 0::zeros(n-1)

let _ = zeros 4



let _ = match[3;5] with
  | [] -> 0
  | x::lis ->(x,lis)

               

let rec sum_list lis  = match lis with
  | [] -> 0
  | x::lis2 -> x + sum_list lis2



let rec lenght lis = match lis with
  | [] -> 0
  | _::lis2 -> 1 + lenght lis2 


 


let rec append left right = match left with
  | [] -> right
  | x::left2 -> x::append left2 right

let lst = append [4;2;5] [2;1;5;4]


let rec ints n = if n = 1 then append [0] [n] else append [ints (n-1)] [n]

let rec lst = ints 5

