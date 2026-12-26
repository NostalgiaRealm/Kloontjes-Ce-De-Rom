
/* ==== FUN_0050e2b0 @ 0050e2b0 ==== 
 * signature: undefined2 __stdcall FUN_0050e2b0(uint * param_1)
 * body: 0050e2b0-0050e331
 */

undefined2 FUN_0050e2b0(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xffff0000;
  if ((*(ushort *)(uVar1 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)(uVar1 + 0xe) & 7) == 3) {
      bVar2 = *(int *)(uVar1 + 0x10) != 0;
    }
    else {
      bVar2 = (*(ushort *)(*param_1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar2) {
      bVar2 = true;
      goto LAB_0050e307;
    }
  }
  bVar2 = false;
  uVar1 = 0;
LAB_0050e307:
  if (!bVar2) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    FUN_0050e630(0,0xd);
    return 0xffff;
  }
  return (short)param_1[2];
}


