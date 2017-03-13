%token                  
    op                  
    unary_op            
    operand             
    defined             
                        
                        
%left '(' ')'           
%right defined          
%right unary_op         
%left op                
%right '?' ':'          
%start exp              
                        
%%                      
                        
exp:                    
   exp op exp           
   | unary_op exp       
   | '(' exp ')'        
   | operand            
   | defined exp        
   | exp '?' exp ':' exp
;                       

