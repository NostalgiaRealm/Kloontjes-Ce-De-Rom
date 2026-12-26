
/* ==== FUN_15c8_957a @ 15c8:957a ==== 
 * signature: undefined __stdcall16far FUN_15c8_957a(undefined4 param_1)
 * body: 15c8:957a-15c8:9646
 */

void __stdcall16far FUN_15c8_957a(long param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  
  if (0 < (int)param_1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_1 <= *(int *)(iVar4 + 8)) && (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_1 * 0x18 + iVar4 + 8) * 0x168 + 0xe))) {
      iVar4 = FUN_1010_0052(param_1);
      if ((in_DX != 0 || iVar4 != 0) && (*(char *)(iVar4 + 0xe) != '\0')) {
        FUN_1040_0814(1,param_1);
        iVar3 = FUN_1050_0082(1,iVar4,in_DX);
        if (iVar3 != 0) {
          bVar2 = FUN_1050_1830(5,(long)(int)*(char *)(iVar4 + 0xf));
          if (bVar2) {
            iVar3 = *(int *)(iVar4 + 0x10);
            iVar1 = *(int *)(iVar4 + 0x12);
            if (iVar1 != 0 || iVar3 != 0) {
              bVar2 = FUN_1050_1830(1,(long)(int)*(char *)(iVar4 + 0xf));
              if (!bVar2) {
                FUN_11c8_0042(iVar3,iVar1);
              }
            }
          }
        }
      }
    }
  }
  return;
}


