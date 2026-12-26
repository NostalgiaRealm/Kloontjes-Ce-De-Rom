
/* ==== FUN_00408902 @ 00408902 ==== 
 * signature: undefined __stdcall FUN_00408902(int * param_1)
 * body: 00408902-004089a8
 */

void FUN_00408902(int *param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  short local_c;
  short local_a;
  
  puVar1 = (undefined1 *)*param_1;
  FUN_004211ce(*(undefined4 *)(puVar1 + 4),(int *)&local_c);
  *puVar1 = (char)param_1[5];
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*param_1 + 4);
  puVar1[1] = DAT_00535070;
  puVar1[2] = 0xff;
  puVar1[3] = 0;
  *(short *)(puVar1 + 0xe) = DAT_0052e5b0 - local_a;
  *(short *)(puVar1 + 0xc) = DAT_0052e5ae - local_c;
  uVar2 = FUN_004dc388((ushort *)&DAT_0052e5ae);
  if ((char)uVar2 == '\0') {
    *(short *)(puVar1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
    *(short *)(puVar1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  }
  else {
    *(undefined2 *)(*param_1 + 0x12) = 0x20;
    *(undefined2 *)(*param_1 + 0x10) = 0x20;
  }
  param_1[2] = (int)&DAT_0052e5ae;
  return;
}


