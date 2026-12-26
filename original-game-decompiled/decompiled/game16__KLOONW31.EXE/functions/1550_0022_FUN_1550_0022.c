
/* ==== FUN_1550_0022 @ 1550:0022 ==== 
 * signature: undefined2 __stdcall16far FUN_1550_0022(byte * param_1, int param_2)
 * body: 1550:0022-1550:008d
 */

undefined2 __stdcall16far FUN_1550_0022(byte *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint unaff_SS;
  long local_11c [70];
  int local_4;
  
  FUN_15f8_cd20((int *)CONCAT22(unaff_SS,&param_2));
  local_4 = param_2;
  uVar1 = FUN_1608_2bb6(0x104,1,0x20004,param_1,local_11c,unaff_SS);
  if ((char)uVar1 == '\0') {
    return 0xffd5;
  }
  FUN_11d8_042c(local_4);
  FUN_1210_0174(local_4);
  FUN_1210_01ea();
  uVar2 = FUN_1290_033e(0,&local_4,unaff_SS,0,10,(long *)CONCAT22(unaff_SS,local_11c));
  return uVar2;
}


