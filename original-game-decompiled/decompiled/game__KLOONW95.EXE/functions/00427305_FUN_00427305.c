
/* ==== FUN_00427305 @ 00427305 ==== 
 * signature: uint __stdcall FUN_00427305(int param_1)
 * body: 00427305-00427364
 */

uint FUN_00427305(int param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ushort extraout_var;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = FUN_0042275d(DAT_0052d130);
  bVar1 = false;
  uVar2 = uVar4;
  do {
    while( true ) {
      uVar2 = uVar2 - 1;
      if ((int)uVar2 < 0) goto LAB_00427359;
      uVar4 = FUN_00422779(DAT_0052d130,uVar2,&local_c,&local_10,&local_8);
      if (param_1 != local_10) break;
      bVar1 = true;
      FUN_00426e1e(uVar2,local_8,local_c);
      uVar4 = (uint)extraout_var << 0x10;
    }
    bVar3 = !bVar1;
    bVar1 = false;
  } while (bVar3);
LAB_00427359:
  return uVar4 & 0xffff0000;
}


