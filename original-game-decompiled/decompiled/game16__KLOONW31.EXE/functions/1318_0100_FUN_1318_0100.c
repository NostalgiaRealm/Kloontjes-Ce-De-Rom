
/* ==== FUN_1318_0100 @ 1318:0100 ==== 
 * signature: undefined2 __stdcall16far FUN_1318_0100(int * param_1, long param_2)
 * body: 1318:0100-1318:011a;1318:011c-1318:0132;1318:0134-1318:016c
 */

undefined2 __stdcall16far FUN_1318_0100(int *param_1,long param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  else {
    if (iVar1 == 1) {
      *param_1 = 2;
      GLOBALCOMPACT(unaff_CS);
      return 1;
    }
    if ((iVar1 != 2) || (*param_1 = 3, *(long *)&DAT_1628_26cc == 0)) {
      return 0;
    }
    uVar2 = (*(code *)*(undefined2 *)&DAT_1628_26cc)();
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    if (iVar1 < param_2._2_2_) {
      return 0;
    }
    if ((iVar1 <= param_2._2_2_) && ((uint)uVar2 < (uint)param_2)) {
      return 0;
    }
  }
  FUN_1318_016e(param_2);
  return 1;
}


