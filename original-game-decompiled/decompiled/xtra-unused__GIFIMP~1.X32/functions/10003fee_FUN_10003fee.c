
/* ==== FUN_10003fee @ 10003fee ==== 
 * signature: int __cdecl FUN_10003fee(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 10003fee-10004127
 */

int __cdecl FUN_10003fee(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar4) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 6;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar4)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x10;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_10004128(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar3 = uVar4 - param_2[4];
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      param_2[6] = iVar3;
    }
    FUN_10004128(param_1,param_2,'\0');
  }
  uVar2 = param_2[7];
  if (uVar2 < uVar4) {
    if ((uVar2 < param_3) && (uVar2 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar4;
    }
    if ((char)param_2[8] != '\0') {
      sVar1 = param_2[2];
      uVar2 = uVar2 - param_2[6];
      uVar4 = uVar4 - param_2[6];
      if (uVar2 < uVar4) {
        iVar3 = uVar2 * 4;
        iVar5 = uVar4 - uVar2;
        do {
          FUN_100045f7(*(void **)(*param_2 + iVar3),sVar1);
          iVar3 = iVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      goto LAB_1000410c;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 6;
      (**(code **)*param_1)(param_1);
      goto LAB_1000410c;
    }
  }
  else {
LAB_1000410c:
    if (param_5 == '\0') goto LAB_10004116;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_10004116:
  return (param_3 - param_2[6]) * 4 + *param_2;
}


