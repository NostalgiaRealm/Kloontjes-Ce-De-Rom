
/* ==== FUN_15f8_9bca @ 15f8:9bca ==== 
 * signature: long * __stdcall16far FUN_15f8_9bca(long param_1, int * param_2)
 * body: 15f8:9bca-15f8:9bf4;15f8:9bf6-15f8:9c09
 */

long * __stdcall16far FUN_15f8_9bca(long param_1,int *param_2)

{
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_a),(int)(param_1 + -1),
                (int)((ulong)(param_1 + -1) >> 0x10),param_2);
  if (local_a == 6) {
    return local_6;
  }
  FUN_1058_078a(local_a,local_6);
  return (long *)0x0;
}


