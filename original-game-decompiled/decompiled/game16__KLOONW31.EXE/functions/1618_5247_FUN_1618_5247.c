
/* ==== FUN_1618_5247 @ 1618:5247 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_5247(void)
 * body: 1618:5247-1618:52e4
 */

undefined2 __cdecl16far FUN_1618_5247(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  local_1c = 4;
  local_1a = 0;
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  uStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  local_14 = DAT_1620_bcbe;
  uStack_12 = DAT_1620_bcc0;
  uStack_10 = DAT_1620_bcc2;
  uStack_e = DAT_1620_bcc4;
  FUN_15f8_8a0e((undefined2 *)CONCAT22(unaff_SS,&local_1c),(long *)CONCAT22(unaff_SS,&local_c),
                (long *)CONCAT22(unaff_SS,&local_14),'\x01');
  FUN_1058_078a(CONCAT22(uStack_12,local_14),
                (long *)CONCAT13((char)((uint)uStack_e >> 8),CONCAT12((char)uStack_e,uStack_10)));
  FUN_1058_078a(CONCAT22(uStack_a,local_c),
                (long *)CONCAT13((char)((uint)uStack_6 >> 8),CONCAT12((char)uStack_6,uStack_8)));
  uVar1 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = local_1c;
  *(undefined2 *)0xbcc0 = local_1a;
  *(undefined2 *)0xbcc2 = uStack_18;
  *(undefined2 *)0xbcc4 = uStack_16;
  return 0xbcbe;
}


