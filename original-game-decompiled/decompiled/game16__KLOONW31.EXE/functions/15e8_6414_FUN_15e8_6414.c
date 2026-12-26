
/* ==== FUN_15e8_6414 @ 15e8:6414 ==== 
 * signature: char __cdecl16far FUN_15e8_6414(void)
 * body: 15e8:6414-15e8:64b2
 */

char __cdecl16far FUN_15e8_6414(void)

{
  undefined2 uVar1;
  char cVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = FUN_15e8_afbc(0x18,0xf);
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xbc7c = (uint *)puVar5;
  *(undefined2 *)0xbc7e = (int)((ulong)puVar5 >> 0x10);
  cVar2 = FUN_15e8_97b0();
  if (cVar2 != '\0') {
    puVar5 = FUN_15e8_afbc(0x18,0xf);
    uVar1 = DAT_1628_1d60;
    *(undefined2 *)0xbc80 = (uint *)puVar5;
    *(undefined2 *)0xbc82 = (int)((ulong)puVar5 >> 0x10);
    cVar2 = FUN_15e8_97b0();
    if (cVar2 != '\0') {
      puVar5 = FUN_15e8_afbc(0x18,0xf);
      uVar1 = DAT_1628_1d60;
      uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
      *(undefined2 *)0xbc84 = (uint *)puVar5;
      *(undefined2 *)0xbc86 = uVar4;
      cVar2 = FUN_15e8_97b0();
      if (cVar2 != '\0') {
        puVar3 = FUN_15e8_63b4();
        uVar1 = DAT_1628_1d60;
        *(undefined2 *)0xbc88 = puVar3;
        *(undefined2 *)0xbc8a = uVar4;
        cVar2 = FUN_15e8_97b0();
        if (cVar2 != '\0') {
          puVar3 = FUN_15e8_626e();
          uVar1 = DAT_1628_1d60;
          *(undefined2 *)0xbc8c = puVar3;
          *(undefined2 *)0xbc8e = uVar4;
          cVar2 = FUN_15e8_97b0();
          return '\x01' - (cVar2 == '\0');
        }
      }
    }
  }
  return '\0';
}


