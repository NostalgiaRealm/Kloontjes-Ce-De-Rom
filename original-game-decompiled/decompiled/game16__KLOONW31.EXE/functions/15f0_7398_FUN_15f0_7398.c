
/* ==== FUN_15f0_7398 @ 15f0:7398 ==== 
 * signature: long * __stdcall16far FUN_15f0_7398(long * param_1)
 * body: 15f0:7398-15f0:73d0;15f0:73d2-15f0:73e5
 */

long * __stdcall16far FUN_15f0_7398(long *param_1)

{
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  local_a = 6;
  local_6 = param_1;
  FUN_1068_033c((byte *)&local_a,unaff_SS);
  FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_a));
  if (local_a == 1) {
    return local_6;
  }
  FUN_1058_078a(local_a,local_6);
  return (long *)0x0;
}


