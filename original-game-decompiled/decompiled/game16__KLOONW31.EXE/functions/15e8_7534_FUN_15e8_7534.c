
/* ==== FUN_15e8_7534 @ 15e8:7534 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7534(uint * param_1)
 * body: 15e8:7534-15e8:7584;15e8:7586-15e8:75a4
 */

void __stdcall16far FUN_15e8_7534(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (uint *)param_1;
  uVar1 = *param_1;
  if (puVar3[1] == 0) {
    if (uVar1 == 9) {
      FUN_15e8_7510(*(undefined4 **)(puVar3 + 2));
      goto LAB_15e8_7590;
    }
    if (uVar1 < 10) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\x01') {
        FUN_15e8_7522(*(undefined4 **)(puVar3 + 2));
        goto LAB_15e8_7590;
      }
      if (cVar2 == '\x04') {
        FUN_15e8_740e((int)*(undefined4 *)(puVar3 + 2),
                      (int)((ulong)*(undefined4 *)(puVar3 + 2) >> 0x10));
        goto LAB_15e8_7590;
      }
      if (cVar2 == '\b') {
        FUN_15e8_9982(puVar3[2]);
        goto LAB_15e8_7590;
      }
    }
  }
  FUN_15e8_97c4(0x26);
LAB_15e8_7590:
  FUN_1058_078a(*(long *)param_1,*(long **)(puVar3 + 2));
  return;
}


