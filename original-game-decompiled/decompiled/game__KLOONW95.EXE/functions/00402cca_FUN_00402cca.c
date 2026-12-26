
/* ==== FUN_00402cca @ 00402cca ==== 
 * signature: undefined __stdcall FUN_00402cca(int * param_1)
 * body: 00402cca-00402d61
 */

void FUN_00402cca(int *param_1)

{
  ushort uVar1;
  
  *(short *)(*param_1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
  *(short *)(*param_1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  uVar1 = FUN_004dc388((ushort *)&DAT_0052e5ae);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)(*param_1 + 0x12) = 0xa0;
    *(undefined2 *)(*param_1 + 0x10) = 1;
  }
  *(short *)(*param_1 + 0xe) = DAT_0052e5b0 + *(short *)(*param_1 + 0x12) / 2;
  *(short *)(*param_1 + 0xc) = DAT_0052e5ae + *(short *)(*param_1 + 0x10) / 2;
  *(undefined1 *)(*param_1 + 1) = DAT_00535070;
  *(undefined1 *)(*param_1 + 2) = 0xff;
  *(undefined1 *)(*param_1 + 3) = 0;
  return;
}


