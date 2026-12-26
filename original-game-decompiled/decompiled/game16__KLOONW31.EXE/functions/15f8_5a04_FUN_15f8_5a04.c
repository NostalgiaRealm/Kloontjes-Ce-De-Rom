
/* ==== FUN_15f8_5a04 @ 15f8:5a04 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_5a04(undefined2 * param_1, undefined4 param_2)
 * body: 15f8:5a04-15f8:5a1c;15f8:5a1e-15f8:5a4d
 */

undefined2 __stdcall16far FUN_15f8_5a04(undefined2 *param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  long local_a;
  undefined4 local_6;
  
  if (*(int *)0xbdb0 == 0 && *(int *)0xbdae == 0) {
    return 0;
  }
  local_a = 6;
  local_6 = param_2;
  lVar1 = FUN_15f0_2494(&local_a,unaff_SS,(int *)(int *)*(undefined4 *)0xbdae,
                        (int)((ulong)*(undefined4 *)0xbdae >> 0x10));
  *param_1 = (int)lVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)lVar1 >> 0x10);
  return (int)CONCAT31((uint3)((ulong)lVar1 >> 8) & 0xff,1);
}


