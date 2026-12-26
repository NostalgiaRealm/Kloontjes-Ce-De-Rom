
/* ==== FUN_15e8_7c54 @ 15e8:7c54 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7c54(char param_1)
 * body: 15e8:7c54-15e8:7d40
 */

void __stdcall16far FUN_15e8_7c54(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_6;
  
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x26) & 0x40) == 0) {
    local_6 = (int *)CONCAT22(DAT_1628_1d60,(int *)0xbc28);
    iVar2 = *(int *)0xbc28;
    while (((iVar2 == 0 && (cVar1 = FUN_11d0_0012(DAT_1620_bc2a), cVar1 == '\0')) &&
           (cVar1 = FUN_15e8_7c34(), cVar1 != '\0'))) {
      if ((*local_6 != 0) && (*(char *)0xbcae != '\0')) {
        *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbc88 + 8) = *(undefined4 *)0xbc90;
        *local_6 = 0;
      }
      if (param_1 == '\0') break;
      if (*local_6 == 0) {
        FUN_11d0_002c(DAT_1620_bc2a);
      }
      iVar2 = *local_6;
    }
  }
  else {
    FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
    if (*(int *)0xbc28 != 0) {
      return;
    }
    FUN_15e8_9928(1);
    iVar2 = FUN_1158_0d48(0x23);
    FUN_15e8_9928(iVar2);
  }
  FUN_15e8_9908();
  FUN_15e8_678c();
  return;
}


