
/* ==== FUN_1618_26c3 @ 1618:26c3 ==== 
 * signature: undefined __cdecl16far FUN_1618_26c3(void)
 * body: 1618:26c3-1618:277f
 */

void __cdecl16far FUN_1618_26c3(void)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  
  uVar2 = DAT_1628_2046;
  if ((*(int *)0xbd30 == 0) && (*(int *)0xbd32 == 0)) {
    *(undefined2 *)0xbcbe = 0;
    *(undefined2 *)0xbcc0 = 0;
    uVar2 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = 0;
    *(undefined2 *)0xbcc4 = 0;
  }
  else {
    puVar4 = FUN_15e8_b068((uint *)0x0,'\0',0x3d,
                           (int *)CONCAT22(*(undefined2 *)0xbd32,(int *)*(undefined2 *)0xbd30));
    uVar2 = DAT_1628_2046;
    iVar3 = (int)((ulong)puVar4 >> 0x10);
    puVar1 = (uint *)puVar4;
    if ((((puVar1 != (uint *)0x0) || (iVar3 != 0)) && (*puVar4 == 3)) && (puVar1[1] == 0)) {
      *(uint *)0xbcbe = *puVar4;
      *(uint *)0xbcc0 = puVar1[1];
      *(uint *)0xbcc2 = puVar1[2];
      *(uint *)0xbcc4 = puVar1[3];
    }
  }
  *(undefined2 *)0xbd3e = 1;
  return;
}


