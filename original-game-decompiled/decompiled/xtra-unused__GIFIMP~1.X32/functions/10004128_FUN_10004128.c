
/* ==== FUN_10004128 @ 10004128 ==== 
 * signature: undefined __cdecl FUN_10004128(undefined4 param_1, int * param_2, char param_3)
 * body: 10004128-100041ad
 */

void __cdecl FUN_10004128(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  iVar1 = param_2[2];
  local_8 = param_2[6] * iVar1;
  if (0 < param_2[4]) {
    do {
      iVar3 = param_2[4] - iVar4;
      if (param_2[5] <= param_2[4] - iVar4) {
        iVar3 = param_2[5];
      }
      iVar2 = param_2[7] - (param_2[6] + iVar4);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      iVar2 = param_2[1] - (param_2[6] + iVar4);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      if (iVar3 < 1) {
        return;
      }
      iVar3 = iVar3 * iVar1;
      if (param_3 == '\0') {
        (*(code *)param_2[10])
                  (param_1,param_2 + 10,*(undefined4 *)(*param_2 + iVar4 * 4),local_8,iVar3);
      }
      else {
        (*(code *)param_2[0xb])();
      }
      iVar4 = iVar4 + param_2[5];
      local_8 = local_8 + iVar3;
    } while (iVar4 < param_2[4]);
  }
  return;
}


