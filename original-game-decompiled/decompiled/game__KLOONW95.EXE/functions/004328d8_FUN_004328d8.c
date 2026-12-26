
/* ==== FUN_004328d8 @ 004328d8 ==== 
 * signature: undefined __stdcall FUN_004328d8(short * param_1)
 * body: 004328d8-00432995
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004328d8(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 local_c [2];
  
  if ((DAT_0053182f == '\0') || (DAT_00532359 == '\0')) {
    FUN_004de7d0(param_1,(short *)&DAT_0052d460,&DAT_005317e8);
  }
  else {
    _DAT_005317e8 = *(undefined4 *)param_1;
    _DAT_005317ec = *(undefined4 *)(param_1 + 2);
  }
  uVar1 = 6;
  FUN_0042863f(&DAT_0053182e,&DAT_005317e8,local_c);
  do {
    if ((short)uVar1 < 0x80) {
      bVar2 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + DAT_0052e60a) &
              1 << ((byte)uVar1 & 0x1f)) != 0;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      FUN_0043150f(uVar1,DAT_0052e60a);
    }
    uVar1 = uVar1 + 1;
  } while ((short)uVar1 < 0x7e);
  FUN_004286b6(&DAT_0053182e,local_c);
  return;
}


