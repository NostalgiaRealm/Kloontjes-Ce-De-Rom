
/* ==== FUN_1100_03e6 @ 1100:03e6 ==== 
 * signature: int __stdcall16far FUN_1100_03e6(void)
 * body: 1100:03e6-1100:0440
 */

int __stdcall16far FUN_1100_03e6(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  uVar1 = DAT_1628_1e1a;
  *(int *)0x7a9c = (int)local_6;
  *(undefined2 *)0x7a9e = unaff_SS;
  FUN_1608_5c28();
  iVar2 = FUN_1608_5c0c();
  if (iVar2 == 0) {
    FUN_1608_5c74();
    iVar2 = FUN_1608_55b0();
  }
  if ((DAT_1628_0d23 != '\0') && (DAT_1628_270a != (long *)0x0)) {
    FUN_1080_0d48((long *)DAT_1628_270a,(int)((ulong)DAT_1628_270a >> 0x10));
    DAT_1628_270a = (long *)0x0;
    DAT_1628_0d23 = '\0';
  }
  return iVar2;
}


