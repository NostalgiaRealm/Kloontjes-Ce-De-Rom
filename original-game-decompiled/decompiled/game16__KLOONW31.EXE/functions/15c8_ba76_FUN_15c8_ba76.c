
/* ==== FUN_15c8_ba76 @ 15c8:ba76 ==== 
 * signature: long __stdcall16far FUN_15c8_ba76(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7, undefined4 * param_8)
 * body: 15c8:ba76-15c8:bb74
 */

long __stdcall16far
FUN_15c8_ba76(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  
  bVar3 = false;
  bVar4 = false;
  puVar2 = (undefined2 *)((int)*param_3 + 0xc);
  lVar5 = (*(code *)*puVar2)();
  if (lVar5 == 0) {
    bVar3 = true;
    puVar2 = (undefined2 *)((int)*param_1 + 0xc);
    lVar5 = (*(code *)*puVar2)();
    if (lVar5 == 0) {
      bVar4 = true;
      iVar1 = *(int *)((int)param_7 + 4);
      if (iVar1 == 0) {
        puVar2 = (undefined2 *)((int)*param_8 + 0xc);
        lVar5 = (*(code *)*puVar2)();
      }
      else {
        if (iVar1 != 1) {
          return 0;
        }
        puVar2 = (undefined2 *)((int)*param_8 + 0xc);
        lVar5 = (*(code *)*puVar2)();
      }
      if (lVar5 == 0) {
        return 0;
      }
    }
  }
  if (bVar3) {
    puVar2 = (undefined2 *)((int)*param_3 + 0x10);
    (*(code *)*puVar2)();
  }
  if (bVar4) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x10);
    (*(code *)*puVar2)();
  }
  return lVar5;
}


