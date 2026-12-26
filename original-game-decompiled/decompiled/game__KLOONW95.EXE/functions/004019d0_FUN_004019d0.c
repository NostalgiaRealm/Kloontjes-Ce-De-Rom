
/* ==== FUN_004019d0 @ 004019d0 ==== 
 * signature: undefined __stdcall FUN_004019d0(int * param_1)
 * body: 004019d0-00401a2a
 */

void FUN_004019d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 1) = 0;
  iVar2 = param_1[3];
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x2e);
  FUN_004dd715((short *)(iVar1 + 0xc),(short *)(iVar2 + 0x1e),&DAT_0052e5ae);
  *(short *)(iVar1 + 0x12) = DAT_0052e5b4 - DAT_0052e5b0;
  *(short *)(iVar1 + 0x10) = DAT_0052e5b2 - DAT_0052e5ae;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  FUN_004018e3(param_1);
  return;
}


