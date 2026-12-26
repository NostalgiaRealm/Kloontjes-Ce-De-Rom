
/* ==== FUN_00496c2f @ 00496c2f ==== 
 * signature: undefined2 __stdcall FUN_00496c2f(short param_1)
 * body: 00496c2f-00496c97
 */

ushort FUN_00496c2f(short param_1)

{
  char cVar1;
  ushort in_AX;
  ushort uVar2;
  short extraout_var;
  undefined4 local_8;
  
  if (DAT_0052e5f0 == '\0') {
    cVar1 = FUN_00496a05(&param_1,'\0');
    if (cVar1 == '\0') {
      uVar2 = extraout_var << 8;
    }
    else {
      uVar2 = (ushort)(param_1 * 0x18) & 0xff00;
      if (*(char *)(param_1 * 0x18 + 0xfa8 + DAT_0052e60a) != '\0') {
        FUN_004f68b6((undefined2 *)&local_8);
        uVar2 = FUN_004de276(local_8,(short *)(param_1 * 8 + DAT_0052e60a + 0x1b48));
      }
    }
  }
  else {
    uVar2 = in_AX & 0xff00;
  }
  return uVar2;
}


