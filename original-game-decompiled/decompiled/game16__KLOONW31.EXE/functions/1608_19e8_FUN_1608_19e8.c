
/* ==== FUN_1608_19e8 @ 1608:19e8 ==== 
 * signature: undefined1 * __stdcall16far FUN_1608_19e8(undefined1 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1608:19e8-1608:1a28;1608:1a2a-1608:1a5e
 */

undefined1 * __stdcall16far FUN_1608_19e8(undefined1 param_1,undefined2 *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if (DAT_1628_0c56 == 0) {
    FUN_1608_2962(0x104,&DAT_1620_d040,(char *)0xc58,(uint *)&UINT_1628_1628);
    if (*(byte *)0xd040 == 0xff) {
      pcVar4 = (char *)0xd041;
      uVar2 = 0xffff;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      DAT_1628_0c56 = ~uVar2 - 1;
    }
    else {
      DAT_1628_0c56 = (uint)*(byte *)0xd040;
    }
  }
  FUN_1188_0000((undefined2 *)CONCAT22(param_3,param_2),&DAT_1620_d040);
  puVar3 = (undefined1 *)((int)param_2 + DAT_1628_0c56);
  *puVar3 = param_1;
  return (undefined1 *)CONCAT22(param_3,puVar3 + 1);
}


