
/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined __stdcall FUN_100045c0(void)
 * body: 100045c0-100045f1
 */

void FUN_100045c0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_10009618)[DAT_100091c0];
  uVar2 = (DAT_100091c0 - 0xf & 0x1f) + 6;
  DAT_100091c0 = DAT_100091c0 + 1 & 0x1f;
  (&DAT_10009600)[uVar2] = (&DAT_10009600)[uVar2] ^ uVar1;
  (&DAT_10009618)[uVar2 & 0x1f] = (&DAT_10009618)[uVar2 & 0x1f] ^ uVar1;
  return;
}


