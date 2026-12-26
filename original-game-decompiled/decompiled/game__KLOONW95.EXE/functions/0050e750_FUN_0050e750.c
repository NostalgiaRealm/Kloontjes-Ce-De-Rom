
/* ==== FUN_0050e750 @ 0050e750 ==== 
 * signature: undefined4 __stdcall FUN_0050e750(int * param_1)
 * body: 0050e750-0050e7a1
 */

/* WARNING: Removing unreachable block (ram,0x0050e761) */

undefined4 FUN_0050e750(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  if (iVar3 == 2) {
    iVar4 = 1;
  }
  else if ((iVar3 < 3) || (0xe < iVar3)) {
    iVar4 = 0;
    iVar3 = 1;
  }
  else {
    iVar4 = 0;
  }
  pcVar1 = FUN_0050e7b0(iVar3);
  uVar2 = FUN_0050e880(pcVar1,iVar4);
  return uVar2;
}


