
/* ==== FUN_12d8_117c @ 12d8:117c ==== 
 * signature: undefined __stdcall16far FUN_12d8_117c(long param_1)
 * body: 12d8:117c-12d8:12a4
 */

void __stdcall16far FUN_12d8_117c(long param_1)

{
  ulong *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong *puVar5;
  uint local_8 [2];
  int local_4;
  
  if (*(char *)0x784e != '\0') {
    if (0 < (int)param_1) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
      if (((((int)param_1 <= *(int *)(iVar3 + 8)) && (0xffff < param_1)) &&
          (param_1._2_2_ <=
           *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_1 * 0x18 + iVar3 + 8) * 0x168 + 0xe)))
         && (uVar4 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_8),param_1), (char)uVar4 == '\0')
         ) {
        return;
      }
    }
    puVar5 = FUN_1028_0632(0,param_1);
    local_4 = (int)((ulong)puVar5 >> 0x10);
    puVar1 = (ulong *)puVar5;
    iVar3 = FUN_12d8_111c(puVar1,local_4);
    if (iVar3 != 0) {
      *(long *)0x77f8 = param_1;
      uVar2 = FUN_15d0_a70c();
      uVar4 = DAT_1628_1e08;
      *(undefined2 *)0x77fe = uVar2;
      FUN_10f0_0f0a(0x77f0,uVar4);
      FUN_1220_00ca((int *)puVar1,local_4);
      FUN_1608_27f2(1,(int *)puVar1,local_4,&DAT_1620_77f0);
      *(undefined1 *)0x77fc = 0;
    }
    if (0 < (int)param_1) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((int)param_1 <= *(int *)(iVar3 + 8)) && (0xffff < param_1)) &&
         (param_1._2_2_ <=
          *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_1 * 0x18 + iVar3 + 8) * 0x168 + 0xe)))
      {
        FUN_1040_0814(local_8[0],param_1);
      }
    }
  }
  return;
}


