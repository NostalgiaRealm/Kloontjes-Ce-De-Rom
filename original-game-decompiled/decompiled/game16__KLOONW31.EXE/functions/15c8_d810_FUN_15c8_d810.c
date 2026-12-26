
/* ==== FUN_15c8_d810 @ 15c8:d810 ==== 
 * signature: undefined __stdcall16far FUN_15c8_d810(undefined4 * param_1, long param_2, undefined4 param_3)
 * body: 15c8:d810-15c8:d842;15c8:d844-15c8:d855
 */

void __stdcall16far FUN_15c8_d810(undefined4 *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(long *)(iVar1 + 0x8a) == 0) || (*(long *)(iVar1 + 0x8e) <= param_2)) {
    *param_1 = 0;
  }
  else {
    *param_1 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x8a) + (int)param_2 * 4)
    ;
  }
  return;
}


