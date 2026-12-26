
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 10001000-10001094
 */

undefined4 __cdecl FUN_10001000(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int iVar3;
  int local_10;
  int local_c [3];
  
  iVar3 = 0x200;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      iVar2 = iVar1 + 1;
      FUN_100010e0(param_1,iVar1,&local_10,local_c);
      iVar3 = iVar3 + local_c[0] * local_10 * 4;
      iVar1 = iVar2;
    } while (iVar2 < param_3);
  }
  FUN_100010e0(param_1,param_3,&local_10,local_c);
  iVar1 = *param_2;
  (**(code **)(iVar1 + 0x24))(param_2,iVar3 + local_10 * param_5 * 4 + param_4 * 4);
  local_10 = 4;
  (**(code **)(iVar1 + 0x14))(param_2,local_c,4,&local_10);
  return unaff_EDI;
}


