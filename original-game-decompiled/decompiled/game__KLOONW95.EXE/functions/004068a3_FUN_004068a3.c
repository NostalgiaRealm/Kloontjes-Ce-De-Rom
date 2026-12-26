
/* ==== FUN_004068a3 @ 004068a3 ==== 
 * signature: undefined __stdcall FUN_004068a3(int * param_1)
 * body: 004068a3-0040690e
 */

void FUN_004068a3(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 0x10;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*param_1 + 4);
  puVar1[1] = 0;
  puVar1[2] = 0xff;
  puVar1[3] = 0;
  *(short *)(puVar1 + 0xe) = DAT_0052e5b0;
  *(short *)(puVar1 + 0xc) = DAT_0052e5ae;
  if (param_1[1] == 0) {
    *(short *)(puVar1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
    *(short *)(puVar1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  }
  param_1[2] = (int)&DAT_0052e5ae;
  FUN_004067ca(param_1);
  return;
}


