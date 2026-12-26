
/* ==== FUN_13a8_0386 @ 13a8:0386 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0386(undefined4 * param_1, undefined2 param_2)
 * body: 13a8:0386-13a8:03f6;13a8:03f8-13a8:0402;13a8:0404-13a8:0412;13a8:0414-13a8:0447
 */

void __stdcall16far FUN_13a8_0386(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  
  iVar1 = *(int *)(param_1 + 3);
  iVar2 = *(int *)((int)param_1 + 0xe);
  if (iVar2 == 0 && iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x16) == 0xc) {
      FUN_1010_0bd8(0,0,0,0,(undefined2 *)(undefined2 *)param_1[2],(int)((ulong)param_1[2] >> 0x10))
      ;
    }
  }
  else if (*(char *)(iVar1 + 0xe) == '\n') {
    uVar3 = *(uint *)((int)param_1 + 0x16);
    if (uVar3 == 0x30) {
      FUN_15c0_1140((undefined4 *)CONCAT22(param_2,param_1));
    }
    else if (uVar3 < 0x31) {
      cVar4 = (char)uVar3;
      if (cVar4 == '\v') {
LAB_13a8_0414:
        FUN_15c0_15b4(param_1,param_2);
        return;
      }
      if ('\v' < cVar4) {
        if (cVar4 == '\f') {
          FUN_15c0_1aea(param_1,param_2,CONCAT22(iVar2,iVar1));
          return;
        }
        if (cVar4 != '/') {
          return;
        }
        FUN_15c0_1100((int)param_1,param_2);
        return;
      }
      if (-1 < cVar4) {
        if (cVar4 < '\x02') {
          FUN_15c0_1974(param_1,param_2,*(int *)((int)param_1 + 0x16) == 1);
          return;
        }
        if (cVar4 == '\t') goto LAB_13a8_0414;
      }
    }
  }
  return;
}


