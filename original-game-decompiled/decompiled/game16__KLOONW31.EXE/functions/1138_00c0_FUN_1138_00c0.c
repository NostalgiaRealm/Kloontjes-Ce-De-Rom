
/* ==== FUN_1138_00c0 @ 1138:00c0 ==== 
 * signature: undefined4 __stdcall16far FUN_1138_00c0(uint * param_1, int param_2)
 * body: 1138:00c0-1138:011c;1138:011e-1138:012e;1138:0130-1138:013a;1138:013c-1138:0146;1138:0148-1138:0157
 */

undefined4 __stdcall16far FUN_1138_00c0(uint *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined1 local_3;
  
  uVar2 = GETDEVICECAPS(unaff_CS,0x26);
  if (param_2 != 0 || param_1 != (uint *)0x0) {
    *param_1 = uVar2;
  }
  iVar3 = GETDEVICECAPS(0x1778,0xe);
  iVar4 = GETDEVICECAPS(0x1778,0xc);
  lVar1 = (long)iVar4 * (long)iVar3;
  iVar4 = (int)lVar1;
  if ((iVar3 == 1) && (iVar4 == 0x10)) {
    local_3 = 0x10;
  }
  else if (iVar4 < 0xf) {
    if ((iVar4 == 8) && ((uVar2 & 0x100) != 0)) {
      local_3 = 8;
    }
    else if (iVar4 == 4) {
      local_3 = 4;
    }
    else if (iVar4 == 1) {
      local_3 = 1;
    }
    else {
      local_3 = (byte)lVar1;
    }
  }
  else {
    local_3 = 0x18;
  }
  return CONCAT22((int)((ulong)lVar1 >> 0x10),(uint)local_3);
}


