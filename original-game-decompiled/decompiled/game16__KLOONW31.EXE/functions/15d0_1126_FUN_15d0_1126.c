
/* ==== FUN_15d0_1126 @ 15d0:1126 ==== 
 * signature: int __stdcall16far FUN_15d0_1126(long param_1, long param_2)
 * body: 15d0:1126-15d0:11bf
 */

int __stdcall16far FUN_15d0_1126(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  iVar3 = (int)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar2,iVar3);
  iVar1 = FUN_15d0_05ea(4,param_1,iVar2,iVar3);
  if (iVar1 == 0) {
    if (*(long *)(iVar2 + 0x4a) != -1) {
      FUN_15d0_1798(param_2);
    }
    *(long *)(iVar2 + 0x4a) = param_1;
    *(undefined4 *)(iVar2 + 0x4e) = 0;
    if (param_2 != 0) {
      if ((*(long *)(iVar2 + 8) == 0x4647444d) || (*(long *)(iVar2 + 8) == 0x46474443)) {
        iVar1 = FUN_15c8_cf14(iVar2,iVar3);
        if (iVar1 != 0) goto LAB_15d0_11b0;
      }
    }
    FUN_15d0_1d06(8,iVar2,iVar3);
  }
LAB_15d0_11b0:
  FUN_15d0_027e(iVar2,iVar3);
  return iVar1;
}


