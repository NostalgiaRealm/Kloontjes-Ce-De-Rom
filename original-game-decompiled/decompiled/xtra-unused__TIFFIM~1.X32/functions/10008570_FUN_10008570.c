
/* ==== FUN_10008570 @ 10008570 ==== 
 * signature: uint __cdecl FUN_10008570(int param_1, int param_2, undefined4 * param_3, uint param_4, undefined4 param_5)
 * body: 10008570-1000867e
 */

uint __cdecl
FUN_10008570(int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0xd) & 8) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + param_2 * 4);
    iVar2 = (**(code **)(param_1 + 0x1bc))(*(undefined4 *)(param_1 + 0x1b0),iVar1,0);
    if (iVar2 != iVar1) {
      FUN_100062b0(param_5,s__s__Seek_error_at_row__ld__col___1002f518);
      return 0xffffffff;
    }
    uVar3 = (**(code **)(param_1 + 0x1b4))(*(undefined4 *)(param_1 + 0x1b0),param_3,param_4);
    if (uVar3 != param_4) {
      FUN_100062b0(param_5,s__s__Read_error_at_row__ld__col___1002f4f4);
      return 0xffffffff;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + param_2 * 4);
    if (*(uint *)(param_1 + 0x1a4) < iVar1 + param_4) {
      FUN_100062b0(param_5,s__s__Seek_error_at_row__ld__col___1002f518);
      return 0xffffffff;
    }
    FUN_10009850(param_3,(undefined4 *)(*(int *)(param_1 + 0x1a0) + iVar1),param_4);
  }
  return param_4;
}


