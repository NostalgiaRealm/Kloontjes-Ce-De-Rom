
/* ==== FUN_10002c45 @ 10002c45 ==== 
 * signature: undefined __stdcall FUN_10002c45(int param_1, undefined4 param_2)
 * body: 10002c45-10002d2b
 */

void FUN_10002c45(int param_1,undefined4 param_2)

{
  LPSTR pCVar1;
  int *piVar2;
  undefined4 uVar3;
  CHAR local_204 [256];
  char local_104 [256];
  
  if (*(int *)(param_1 + 0xa8) == 9) {
    for (piVar2 = &DAT_1000f260; *piVar2 != 999; piVar2 = piVar2 + 3) {
      if (piVar2[1] == *(int *)(param_1 + 0x136c)) {
        uVar3 = *(undefined4 *)(param_1 + 0x136c);
        pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),piVar2[2],local_204,0xff);
        _sprintf(local_104,s__s___lx__1000f728,pCVar1,uVar3);
        goto LAB_10002d12;
      }
    }
    uVar3 = *(undefined4 *)(param_1 + 0x136c);
    pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),7,local_204,0xff);
    _sprintf(local_104,s__s___lx__1000f728,pCVar1,uVar3);
  }
  else {
    pCVar1 = FUN_10005514(*(int **)(*(int *)(param_1 + 4) + 8),6,local_204,0xff);
    FID_conflict___mbscpy(local_104,pCVar1);
  }
LAB_10002d12:
  (**(code **)(**(int **)(param_1 + 0xc) + 100))(*(int **)(param_1 + 0xc),local_104,param_2);
  return;
}


