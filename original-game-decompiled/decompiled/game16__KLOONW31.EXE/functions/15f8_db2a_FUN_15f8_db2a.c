
/* ==== FUN_15f8_db2a @ 15f8:db2a ==== 
 * signature: undefined __stdcall16far FUN_15f8_db2a(undefined2 param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 15f8:db2a-15f8:db80
 */

void __stdcall16far
FUN_15f8_db2a(undefined2 param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  int local_16 [6];
  undefined4 *local_a;
  int local_6;
  int local_4;
  
  FUN_15f8_da5c(0,0,(int *)CONCAT22(unaff_SS,&local_6),(int *)CONCAT22(unaff_SS,&local_4),
                (int *)CONCAT22(unaff_SS,local_16),param_3,param_4,
                (undefined2 *)CONCAT22(unaff_SS,&local_a));
  if (local_a != (undefined4 *)0x0) {
    *(undefined2 *)((int)*local_a + 0x18) = param_1;
  }
  FUN_15f8_a658(0,0,(int *)CONCAT22(unaff_SS,local_16),0,param_3,param_4);
  return;
}


