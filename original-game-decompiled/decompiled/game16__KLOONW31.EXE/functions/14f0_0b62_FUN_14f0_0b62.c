
/* ==== FUN_14f0_0b62 @ 14f0:0b62 ==== 
 * signature: undefined2 __stdcall16far FUN_14f0_0b62(undefined4 param_1, undefined4 param_2)
 * body: 14f0:0b62-14f0:0b96;14f0:0b98-14f0:0b9e
 */

undefined2 __stdcall16far FUN_14f0_0b62(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_144 [314];
  long local_a;
  undefined2 local_6;
  
  FUN_14e8_00cc(param_1,param_2,(int)local_144,unaff_SS);
  FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_a),(undefined1 *)CONCAT22(unaff_SS,local_144));
  if (local_a == 8) {
    return local_6;
  }
  return 0xffff;
}


