
/* ==== FUN_00429228 @ 00429228 ==== 
 * signature: int * __stdcall FUN_00429228(short param_1)
 * body: 00429228-004292ec
 */

int * FUN_00429228(short param_1)

{
  void *pvVar1;
  int iVar2;
  int *extraout_EAX;
  uint uVar3;
  int iVar4;
  int *local_c;
  short local_6;
  
  FUN_004dfe9e(0x6369636e,param_1);
  local_c = extraout_EAX;
  if (extraout_EAX != (int *)0x0) {
    FUN_004a830a((int *)&local_c);
    if (local_c != (int *)0x0) {
      iVar2 = *local_c;
      local_6 = *(short *)(iVar2 + 10) - *(short *)(iVar2 + 6);
      iVar4 = ((int)*(short *)(iVar2 + 0x36) + (int)*(short *)(iVar2 + 0x44)) * (int)local_6;
      pvVar1 = (void *)(iVar4 + 0x52 + iVar2);
      uVar3 = *(short *)(iVar4 + 0x58 + iVar2) * 8 + 0x10;
      FUN_004a8369(pvVar1,(undefined4 *)(iVar2 + 0x2a),uVar3);
      FUN_004a8369((void *)(uVar3 + (int)pvVar1),(undefined4 *)(iVar2 + 0x4e),
                   (*(ushort *)(iVar2 + 4) & 0x3fff) * (int)local_6);
      uVar3 = FUN_004a7e79(local_c,(int)pvVar1 - iVar2);
      if ((char)uVar3 != '\0') {
        iVar2 = *local_c;
        *(int *)(iVar2 + 0x32) = iVar2 + 0x52;
        *(int *)(iVar2 + 0x40) = (int)*(short *)(iVar2 + 0x36) * (int)local_6 + iVar2 + 0x52;
      }
    }
  }
  return local_c;
}


