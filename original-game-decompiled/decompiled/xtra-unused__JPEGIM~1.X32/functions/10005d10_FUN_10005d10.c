
/* ==== FUN_10005d10 @ 10005d10 ==== 
 * signature: int __cdecl FUN_10005d10(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
 * body: 10005d10-10005e4e
 */

int __cdecl FUN_10005d10(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar5) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar5)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_10005e50(param_1,param_2,'\x01');
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    if ((uint)param_2[6] < param_3) {
      param_2[6] = param_3;
    }
    else {
      iVar2 = uVar5 - param_2[4];
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      param_2[6] = iVar2;
    }
    FUN_10005e50(param_1,param_2,'\0');
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar5) {
    if ((uVar3 < param_3) && (uVar3 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar5;
    }
    if ((char)param_2[8] != '\0') {
      iVar2 = param_2[2];
      uVar3 = uVar3 - param_2[6];
      uVar5 = uVar5 - param_2[6];
      if (uVar3 < uVar5) {
        iVar4 = uVar3 * 4;
        iVar6 = uVar5 - uVar3;
        do {
          puVar1 = (undefined4 *)(*param_2 + iVar4);
          iVar4 = iVar4 + 4;
          FUN_100067c0((undefined4 *)*puVar1,iVar2 << 7);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      goto LAB_10005e33;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)(param_1);
      goto LAB_10005e33;
    }
  }
  else {
LAB_10005e33:
    if (param_5 == '\0') goto LAB_10005e3e;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_10005e3e:
  return (param_3 - param_2[6]) * 4 + *param_2;
}


