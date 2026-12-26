
/* ==== FUN_15f8_9dea @ 15f8:9dea ==== 
 * signature: undefined __stdcall16far FUN_15f8_9dea(uint param_1, long param_2)
 * body: 15f8:9dea-15f8:9e3a
 */

void __stdcall16far FUN_15f8_9dea(uint param_1,long param_2)

{
  int iVar1;
  int in_DX;
  int iVar2;
  
  iVar1 = FUN_1010_01b6(param_2);
  iVar2 = (int)((ulong)param_2 >> 0x10);
  if (in_DX != 0 || iVar1 != 0) {
    iVar1 = FUN_1040_058e(10,param_2);
    if (iVar1 != 0) {
      FUN_13a8_06a4((uint)param_2,iVar2,*(undefined4 *)0x4660);
    }
  }
  FUN_1220_0596(param_1 | 1,param_2);
  FUN_15d0_8fba((uint)param_2,iVar2);
  return;
}


