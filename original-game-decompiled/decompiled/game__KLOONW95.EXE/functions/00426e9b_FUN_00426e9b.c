
/* ==== FUN_00426e9b @ 00426e9b ==== 
 * signature: uint __stdcall FUN_00426e9b(uint param_1, int param_2)
 * body: 00426e9b-00426f06
 */

uint FUN_00426e9b(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_10;
  uint local_c;
  int local_8;
  ushort extraout_var;
  
  uVar1 = FUN_0042275d(DAT_0052d130);
  uVar2 = uVar1;
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00422779(DAT_0052d130,uVar1,&local_8,&local_10,&local_c);
    uVar2 = param_1;
    if ((local_c == param_1) && ((local_8 == param_2 || (param_2 == -1)))) {
      FUN_00426e1e(uVar1,param_1,local_8);
      uVar2 = (uint)extraout_var << 0x10;
    }
  }
  return uVar2 & 0xffff0000;
}


