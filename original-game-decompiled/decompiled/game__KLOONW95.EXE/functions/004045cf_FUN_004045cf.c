
/* ==== FUN_004045cf @ 004045cf ==== 
 * signature: undefined __stdcall FUN_004045cf(int * param_1)
 * body: 004045cf-00404652
 */

void FUN_004045cf(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
  *(short *)(iVar1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  *(short *)(iVar1 + 0xe) = DAT_0052e5b0 + *(short *)(iVar1 + 0x12) / 2;
  *(short *)(iVar1 + 0xc) = DAT_0052e5ae + *(short *)(iVar1 + 0x10) / 2;
  bVar2 = DAT_00535070;
  *(byte *)(iVar1 + 1) = DAT_00535070;
  if (DAT_0053506c == 2) {
    *(byte *)(iVar1 + 1) = bVar2 | 0x40;
  }
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf1 | 1;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  return;
}


