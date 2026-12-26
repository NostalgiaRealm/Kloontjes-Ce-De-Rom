
/* ==== FUN_10009610 @ 10009610 ==== 
 * signature: undefined4 __cdecl FUN_10009610(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 10009610-10009707
 */

undefined4 __cdecl FUN_10009610(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(*(int *)(param_1 + 0xc4) + param_2 * 4);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
LAB_1000967b:
    iVar3 = (**(code **)(param_1 + 0x1bc))(*(undefined4 *)(param_1 + 0x1b0),0,2);
    *piVar1 = iVar3;
  }
  else {
    if (*(int *)(param_1 + 0x128) != 0) goto LAB_100096a4;
    if (iVar3 == 0) goto LAB_1000967b;
    iVar2 = (**(code **)(param_1 + 0x1bc))(*(undefined4 *)(param_1 + 0x1b0),iVar3,0);
    if (iVar2 != iVar3) {
      FUN_100062b0("TIFFAppendToStrip",s__s__Seek_error_at_scanline__lu_1002f8a4);
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(*(int *)(param_1 + 0xc4) + param_2 * 4);
LAB_100096a4:
  iVar3 = (**(code **)(param_1 + 0x1b8))(*(undefined4 *)(param_1 + 0x1b0),param_3,param_4);
  if (iVar3 != param_4) {
    FUN_100062b0("TIFFAppendToStrip",s__s__Write_error_at_scanline__lu_1002f884);
    return 0;
  }
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + param_4;
  piVar1 = (int *)(*(int *)(param_1 + 200) + param_2 * 4);
  *piVar1 = *piVar1 + param_4;
  return 1;
}


