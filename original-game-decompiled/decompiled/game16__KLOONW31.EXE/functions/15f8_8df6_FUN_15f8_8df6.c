
/* ==== FUN_15f8_8df6 @ 15f8:8df6 ==== 
 * signature: undefined __cdecl16far FUN_15f8_8df6(void)
 * body: 15f8:8df6-15f8:8e67
 */

void __cdecl16far FUN_15f8_8df6(void)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = DAT_1628_1dc2;
  if ((DAT_1620_bd8a != 0) || (0 < DAT_1620_bd8e)) {
    plVar1 = (long *)*(undefined2 *)0xbd8a;
    local_8 = *(undefined2 *)0xbd8c;
    local_6 = *(undefined4 *)0xbd8e;
    local_c = *(undefined2 *)0xbd90;
    *(undefined4 *)0xbd8a = 0;
    *(undefined4 *)0xbd8e = 0xffffffff;
    local_12 = 4;
    local_10 = 0;
    local_e = (undefined2)local_6;
    FUN_15f8_8e68((long *)CONCAT22(local_8,plVar1),(undefined4 *)&local_12,unaff_SS,4);
  }
  return;
}


