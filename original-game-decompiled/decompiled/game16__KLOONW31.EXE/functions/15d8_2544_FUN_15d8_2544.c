
/* ==== FUN_15d8_2544 @ 15d8:2544 ==== 
 * signature: undefined __stdcall16far FUN_15d8_2544(ulong * param_1, uint param_2)
 * body: 15d8:2544-15d8:259c;15d8:259e-15d8:25a6
 */

void __stdcall16far FUN_15d8_2544(ulong *param_1,uint param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  iVar3 = (int)DAT_1628_25c2;
  if (param_2 < *(uint *)(iVar3 + 4)) {
    puVar1 = (uint *)(param_2 * 0x114 + iVar3 + 6);
    uVar2 = FUN_15d8_0000(0,(uint *)CONCAT22(uVar4,puVar1));
    if ((char)uVar2 == '\0') {
      FUN_15d8_25a8(param_1,param_2 * 0x20 + iVar3 + 0x8a6,uVar4,puVar1,uVar4);
      return;
    }
  }
  return;
}


