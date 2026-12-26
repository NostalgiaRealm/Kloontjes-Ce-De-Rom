
/* ==== FUN_1518_0d86 @ 1518:0d86 ==== 
 * signature: undefined __stdcall16far FUN_1518_0d86(byte * param_1, undefined4 * param_2)
 * body: 1518:0d86-1518:0e34
 */

void __stdcall16far FUN_1518_0d86(byte *param_1,undefined4 *param_2)

{
  char cVar1;
  long *plVar2;
  int in_DX;
  uint unaff_SS;
  long local_32a [70];
  undefined2 local_212;
  byte local_10c [264];
  int local_4;
  
  ((byte *)param_1)[1] = 0;
  *param_1 = 0;
  plVar2 = (long *)FUN_1010_01b6(*param_2);
  if (in_DX != 0 || plVar2 != (long *)0x0) {
    local_4 = in_DX;
    cVar1 = FUN_15c0_eda2((int *)CONCAT22(in_DX,plVar2));
    if (cVar1 != '\0') {
      FUN_15c0_f3d4(0x106,ZEXT24(local_10c) << 0x10,CONCAT22(2,unaff_SS),
                    (long *)CONCAT22(local_4,plVar2));
      FUN_15c0_f3d4(0x106,ZEXT24(&local_212) << 0x10,CONCAT22(3,unaff_SS),
                    (long *)CONCAT22(local_4,plVar2));
      *(undefined1 *)((int)&local_212 + (local_212 & 0xff) + 1) = 0;
      FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_10c),local_32a,unaff_SS);
      FUN_1180_02ea((undefined2 *)CONCAT22(unaff_SS,&local_212),local_32a,unaff_SS);
      FUN_1608_3190(0x104,param_1,(long *)CONCAT22(unaff_SS,local_32a));
    }
  }
  return;
}


