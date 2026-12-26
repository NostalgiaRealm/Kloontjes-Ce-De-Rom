
/* ==== FUN_10001124 @ 10001124 ==== 
 * signature: undefined4 __stdcall FUN_10001124(int param_1, int param_2, undefined4 param_3)
 * body: 10001124-10001224
 */

undefined4 FUN_10001124(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  char local_110 [256];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  bVar3 = true;
  piVar1 = *(int **)(param_1 + 0x20);
  uVar4 = 0;
  if (piVar1 == (int *)0x0) {
    return 0x80040004;
  }
  if (*(int *)(param_1 + 0xc) == param_2) {
    uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
  }
  else if (*(int *)(param_1 + 0x18) == param_2) {
    iVar2 = piVar1[0x2a];
    if (((iVar2 == 5) || (iVar2 == 0)) || (uVar4 = 1, iVar2 == 9)) {
      uVar4 = 0;
    }
    uVar4 = (**(code **)(*(int *)piVar1[3] + 0x58))((int *)piVar1[3],uVar4,param_3);
  }
  else if (*(int *)(param_1 + 0x14) == param_2) {
    if ((piVar1[0x2a] == 3) || (piVar1[0x2a] == 4)) {
      _sprintf(local_110,s_the_mostRecentCuePoint_of_sound___1000f038,piVar1[0x4dc]);
      goto LAB_100011d9;
    }
    uVar4 = (**(code **)(*(int *)piVar1[3] + 0x58))((int *)piVar1[3],0,param_3);
  }
  else {
    uVar4 = 0x800407d5;
  }
  bVar3 = false;
LAB_100011d9:
  if (bVar3) {
    (**(code **)(*(int *)piVar1[3] + 100))((int *)piVar1[3],local_110,local_10);
    (**(code **)(*(int *)piVar1[3] + 0x20))((int *)piVar1[3],s_value_1000f030,&local_8);
    uVar4 = (**(code **)(*(int *)piVar1[6] + 0x14))((int *)piVar1[6],local_8,1,local_10,param_3);
  }
  return uVar4;
}


