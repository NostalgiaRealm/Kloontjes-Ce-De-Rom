
/* ==== FUN_15e8_64b4 @ 15e8:64b4 ==== 
 * signature: char __cdecl16far FUN_15e8_64b4(void)
 * body: 15e8:64b4-15e8:65aa
 */

char __cdecl16far FUN_15e8_64b4(void)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 in_DX;
  int iVar7;
  uint *puVar8;
  
  puVar4 = FUN_15e8_63c4();
  uVar1 = DAT_1628_1d60;
  *(undefined2 *)0xbc30 = puVar4;
  *(undefined2 *)0xbc32 = in_DX;
  cVar2 = FUN_15e8_97b0();
  if (cVar2 != '\0') {
    puVar8 = FUN_15e8_afbc(0x18,0xf);
    uVar1 = DAT_1628_1d60;
    iVar7 = (int)((ulong)puVar8 >> 0x10);
    *(undefined2 *)0xbc34 = (uint *)puVar8;
    *(int *)0xbc36 = iVar7;
    cVar2 = FUN_15e8_97b0();
    if (cVar2 != '\0') {
      uVar5 = FUN_15e8_623e();
      uVar1 = DAT_1628_1d60;
      *(undefined2 *)0xbc38 = uVar5;
      *(int *)0xbc3a = iVar7;
      if (iVar7 != 0 || *(int *)0xbc38 != 0) {
        uVar5 = FUN_15e8_624e();
        uVar1 = DAT_1628_1d60;
        *(undefined2 *)0xbc3c = uVar5;
        *(int *)0xbc3e = iVar7;
        cVar2 = FUN_15e8_97b0();
        if (cVar2 != '\0') {
          puVar4 = FUN_15e8_6404();
          uVar1 = DAT_1628_1d60;
          *(undefined2 *)0xbc40 = puVar4;
          *(int *)0xbc42 = iVar7;
          cVar2 = FUN_15e8_97b0();
          if (cVar2 != '\0') {
            puVar8 = FUN_15e8_afbc(0x18,0xf);
            uVar1 = DAT_1628_1d60;
            *(undefined2 *)0xbc44 = (uint *)puVar8;
            *(undefined2 *)0xbc46 = (int)((ulong)puVar8 >> 0x10);
            cVar2 = FUN_15e8_97b0();
            if (cVar2 != '\0') {
              puVar8 = FUN_15e8_afbc(0x18,0xf);
              uVar1 = DAT_1628_1d60;
              uVar5 = (undefined2)((ulong)puVar8 >> 0x10);
              *(undefined2 *)0xbc48 = (uint *)puVar8;
              *(undefined2 *)0xbc4a = uVar5;
              cVar2 = FUN_15e8_97b0();
              if (cVar2 != '\0') {
                uVar6 = FUN_15e8_625e();
                uVar1 = DAT_1628_1d60;
                *(undefined2 *)0xbc4c = uVar6;
                *(undefined2 *)0xbc4e = uVar5;
                cVar3 = FUN_15e8_97b0();
                cVar2 = '\0';
                if (cVar3 != '\0') {
                  cVar2 = FUN_15e8_6414();
                }
                return cVar2;
              }
            }
          }
        }
      }
    }
  }
  return '\0';
}


