
/* ==== FUN_15e8_57d2 @ 15e8:57d2 ==== 
 * signature: undefined __stdcall16far FUN_15e8_57d2(undefined4 param_1, uint param_2)
 * body: 15e8:57d2-15e8:580a
 */

void __stdcall16far FUN_15e8_57d2(undefined4 param_1,uint param_2)

{
  undefined2 unaff_SS;
  uint *puVar1;
  uint local_8 [3];
  
  puVar1 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,local_8),'\x01',param_2,
                         (int *)*(undefined4 *)0xba18);
  puVar1[0] = 4;
  puVar1[1] = 0;
  *(undefined4 *)((uint *)puVar1 + 2) = param_1;
  return;
}


