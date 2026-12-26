
/* ==== FUN_15e0_456a @ 15e0:456a ==== 
 * signature: long * __stdcall16far FUN_15e0_456a(undefined4 param_1)
 * body: 15e0:456a-15e0:459f
 */

long * __stdcall16far FUN_15e0_456a(undefined4 param_1)

{
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  FUN_10b8_0aae((byte *)CONCAT22(unaff_SS,&local_a),'\0',param_1);
  if (local_a == 8) {
    return (long *)local_6;
  }
  FUN_1058_078a(local_a,local_6);
  return (long *)0xffff;
}


