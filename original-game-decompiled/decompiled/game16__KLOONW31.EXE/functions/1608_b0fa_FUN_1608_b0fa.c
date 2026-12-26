
/* ==== FUN_1608_b0fa @ 1608:b0fa ==== 
 * signature: undefined4 __stdcall16far FUN_1608_b0fa(undefined4 param_1)
 * body: 1608:b0fa-1608:b14c;1608:b14e-1608:b16f
 */

undefined4 __stdcall16far FUN_1608_b0fa(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  iVar4 = 0;
  local_4 = 0;
  piVar2 = (int *)FUN_1010_01b6(param_1);
  if (iVar3 != 0 || piVar2 != (int *)0x0) {
    if (*(long *)(piVar2 + 8) == 0) {
      cVar1 = FUN_15c0_eda2((int *)CONCAT22(iVar3,piVar2));
      if (cVar1 == '\0') {
        FUN_10c0_0000(param_1);
      }
      else {
        FUN_1608_b014((undefined4 *)0x0,(long *)0x0,0,(long *)(piVar2 + 8),iVar3,piVar2,iVar3,
                      param_1);
      }
    }
    iVar4 = piVar2[8];
    local_4 = piVar2[9];
  }
  return CONCAT22(local_4,iVar4);
}


