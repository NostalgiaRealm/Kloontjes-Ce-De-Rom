
/* ==== FUN_004c3fb6 @ 004c3fb6 ==== 
 * signature: undefined __stdcall FUN_004c3fb6(int param_1, ushort * param_2, undefined2 * param_3)
 * body: 004c3fb6-004c403a
 */

void FUN_004c3fb6(int param_1,ushort *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 local_c;
  int local_8;
  
  if (((((short)*(ushort *)(param_1 + 4) < 0) && (*(short *)(param_1 + 0xe) == -0x4000)) &&
      ((*(byte *)(param_1 + 0x32) & 0x20) != 0)) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_004c71ba(param_1,&local_8,&local_c);
    uVar1 = FUN_004cc698((ushort)*(undefined4 *)(local_8 + 4),*(ushort *)(local_8 + 0xe));
    *param_2 = (ushort)uVar1;
    *param_3 = *(undefined2 *)(local_8 + 0xe);
  }
  else {
    *param_2 = *(ushort *)(param_1 + 4) & 0x3fff;
    if (*(short *)(param_1 + 4) < 0) {
      *param_3 = *(undefined2 *)(param_1 + 0x20);
    }
    else {
      *param_3 = 1;
    }
  }
  return;
}


