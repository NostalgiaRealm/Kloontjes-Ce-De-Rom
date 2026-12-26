
/* ==== FUN_100063d0 @ 100063d0 ==== 
 * signature: int __cdecl FUN_100063d0(int * param_1, int * param_2, uint param_3, uint param_4, char * param_5, undefined4 param_6, uint * param_7, uint * param_8)
 * body: 100063d0-100064e1
 */

int __cdecl
FUN_100063d0(int *param_1,int *param_2,uint param_3,uint param_4,char *param_5,undefined4 param_6,
            uint *param_7,uint *param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *local_4;
  
  local_4 = (int *)0x0;
  uVar2 = FUN_100063c0(*param_7,param_4);
  if ((param_3 & uVar2) == 0) {
    iVar3 = -0x7ffbff9c;
    goto LAB_100064c7;
  }
  if ((*param_7 & param_3) == 0) {
    iVar3 = FUN_1000bc00(param_1,param_2,(int *)param_7,(int *)&local_4);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_1000b8e0(param_1,param_2,local_4,param_6,param_3,param_5,param_8), iVar3 == 0))
    {
      local_4 = (int *)0x0;
      iVar3 = 0;
    }
    goto LAB_100064c7;
  }
  *param_8 = *param_7;
  param_8[1] = param_7[1];
  param_8[2] = param_7[2];
  uVar2 = *param_8;
  if ((int)uVar2 < 9) {
    if (uVar2 == 8) goto LAB_10006460;
    if (uVar2 == 2) {
      param_8[1] = 0;
      iVar3 = FUN_1000ad30(param_2,(wchar_t *)param_7[1]);
      if (iVar3 != 0) goto LAB_100064c7;
    }
    else if (uVar2 == 4) goto LAB_10006460;
  }
  else {
    if ((uVar2 != 0x10000) && (uVar2 != 0x20000)) goto LAB_10006469;
LAB_10006460:
    (**(code **)(*(int *)param_8[1] + 4))((int *)param_8[1]);
  }
LAB_10006469:
  piVar1 = (int *)param_8[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar3 = 0;
LAB_100064c7:
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar3;
}


