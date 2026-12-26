
/* ==== FUN_1608_5d94 @ 1608:5d94 ==== 
 * signature: undefined __stdcall16far FUN_1608_5d94(char param_1, uint param_2)
 * body: 1608:5d94-1608:5dbc;1608:5dbe-1608:5de4;1608:5de6-1608:5df4
 */

void __stdcall16far FUN_1608_5d94(char param_1,uint param_2)

{
  ulong *puVar1;
  
  puVar1 = FUN_10b0_082c(param_2,0x414c5254);
  if (puVar1 == (ulong *)0x0) {
    FUN_1370_017c();
    return;
  }
  FUN_1608_5d3c((int *)0x1906,(uint *)&UINT_1628_1620,(int *)*puVar1);
  if (param_1 != '\0') {
    FUN_15c0_7ea6((undefined *)0x0,(ulong)param_2 << 0x10);
    return;
  }
  FUN_15c0_7e8a((undefined *)0x0,(ulong)param_2 << 0x10);
  return;
}


