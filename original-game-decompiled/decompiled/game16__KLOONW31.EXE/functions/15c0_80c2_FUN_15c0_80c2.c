
/* ==== FUN_15c0_80c2 @ 15c0:80c2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_80c2(undefined4 param_1)
 * body: 15c0:80c2-15c0:80d8
 */

void __stdcall16far FUN_15c0_80c2(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0xc) == 4) {
    *(undefined2 *)((int)param_1 + 0xc) = 3;
  }
  return;
}


