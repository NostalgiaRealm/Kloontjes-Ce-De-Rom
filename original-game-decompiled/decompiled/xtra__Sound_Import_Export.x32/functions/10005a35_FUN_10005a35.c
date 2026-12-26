
/* ==== FUN_10005a35 @ 10005a35 ==== 
 * signature: int __stdcall FUN_10005a35(undefined4 param_1, int * param_2, int * param_3)
 * body: 10005a35-10005acd
 */

int FUN_10005a35(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_60 [18];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_60[0] = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_60,local_60);
  if (iVar2 == 0) {
    iVar1 = *param_3;
    iVar2 = (**(code **)(iVar1 + 0x20))(param_3,&local_8);
    if ((iVar2 == 0) && (uVar3 = 0, iVar2 = 0, local_8 != 0)) {
      while (iVar2 = (**(code **)(iVar1 + 0x24))(param_3,uVar3,&local_10,local_18,&local_14),
            iVar2 == 0) {
        iVar2 = (**(code **)(iVar1 + 0x14))(param_3,local_10,&local_c,4,local_14);
        if (((iVar2 != 0) || (iVar2 = (**(code **)(*param_2 + 0x18))(param_2,local_c), iVar2 != 0))
           || (uVar3 = uVar3 + 1, iVar2 = 0, local_8 <= uVar3)) break;
      }
    }
  }
  (**(code **)(*param_2 + 0x1c))(param_2);
  return iVar2;
}


