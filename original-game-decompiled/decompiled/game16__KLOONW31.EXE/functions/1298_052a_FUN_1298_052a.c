
/* ==== FUN_1298_052a @ 1298:052a ==== 
 * signature: undefined __cdecl16far FUN_1298_052a(void)
 * body: 1298:052a-1298:0572
 */

void __cdecl16far FUN_1298_052a(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  
  puVar2 = (uint *)&UINT_1628_1628;
  FUN_1260_00c2();
  GETSYSCOLOR(0x1260,8,puVar2);
  uVar1 = FUN_1270_0db4();
  *(undefined2 *)0xc6 = uVar1;
  GETSYSCOLOR(0x1270,2);
  uVar1 = FUN_1270_0db4();
  *(undefined2 *)&DAT_1628_00c8 = uVar1;
  GETSYSCOLOR(0x1270,3);
  uVar1 = FUN_1270_0db4();
  *(undefined2 *)&DAT_1628_00ca = uVar1;
  *(undefined2 *)&DAT_1628_0f30 = 1;
  return;
}


