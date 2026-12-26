
/* ==== FUN_1510_06ac @ 1510:06ac ==== 
 * signature: undefined2 __cdecl16far FUN_1510_06ac(void)
 * body: 1510:06ac-1510:06f0
 */

undefined2 __cdecl16far FUN_1510_06ac(void)

{
  undefined2 unaff_SS;
  long local_a;
  undefined4 local_6;
  
  local_a = DAT_1620_bd76;
  local_6 = DAT_1620_bd7a;
  if (DAT_1620_bd76 != 2) {
    FUN_1068_033c((byte *)&local_a,unaff_SS);
    FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_a));
    return (undefined2)local_6;
  }
  return 0;
}


