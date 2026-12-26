
/* ==== FUN_00406400 @ 00406400 ==== 
 * signature: undefined __stdcall FUN_00406400(int * param_1)
 * body: 00406400-00406466
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406400(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
  *(short *)(iVar1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  *(undefined4 *)(iVar1 + 0xc) = _DAT_0052e5ae;
  bVar3 = DAT_00535070;
  *(byte *)(iVar1 + 1) = DAT_00535070 | 0x80;
  if (DAT_0053506c == 2) {
    *(byte *)(iVar1 + 1) = bVar3 | 0xc0;
  }
  iVar2 = param_1[3];
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | *(byte *)(iVar2 + 0x27);
  *(undefined1 *)(iVar1 + 2) = *(undefined1 *)(iVar2 + 0x24);
  *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(iVar2 + 0x25);
  return;
}


