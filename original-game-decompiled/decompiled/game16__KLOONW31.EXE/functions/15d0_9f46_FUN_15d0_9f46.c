
/* ==== FUN_15d0_9f46 @ 15d0:9f46 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_9f46(void)
 * body: 15d0:9f46-15d0:9fa4
 */

undefined2 __cdecl16far FUN_15d0_9f46(void)

{
  char cVar1;
  undefined1 extraout_AH;
  uint *puVar2;
  int in_DX;
  
  cVar1 = FUN_1198_16c0();
  puVar2 = (uint *)CONCAT11(extraout_AH,cVar1);
  if (((cVar1 != '\0') && (puVar2 = (uint *)&UINT_1628_1620, DAT_1620_4646 == '\0')) &&
     ((DAT_1620_7884 == '\0' || (DAT_1620_7885 == '\0')))) {
    puVar2 = (uint *)FUN_1028_06f4();
    if ((((puVar2 == (uint *)*(int *)0x7864) && (in_DX == *(int *)0x7866)) &&
        (*(int *)((int)DAT_1628_2592 + 0x804) == 1)) &&
       (*(char *)((int)*(undefined4 *)0x7864 + 0x6e) != '\0')) {
      return CONCAT11((char)((uint)puVar2 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xff00;
}


