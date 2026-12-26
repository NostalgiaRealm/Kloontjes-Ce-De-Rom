
/* ==== FUN_1610_1bf4 @ 1610:1bf4 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_1bf4(uint * param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5, ulong param_6, undefined4 param_7, undefined2 param_8, int * param_9)
 * body: 1610:1bf4-1610:1cc3
 */

undefined2 __stdcall16far
FUN_1610_1bf4(uint *param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5,ulong param_6,undefined4 param_7,undefined2 param_8,int *param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  long *plVar4;
  char local_f;
  long local_6;
  
  local_f = '\0';
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_8;
  local_6 = 1;
  lVar3 = FUN_1500_008a((undefined4 *)param_9);
  if ((-1 < lVar3) && (((int)((ulong)lVar3 >> 0x10) != 0 || ((int)lVar3 != 0)))) {
    do {
      plVar4 = FUN_15f8_9bca(local_6,param_9);
      if ((int)((ulong)plVar4 >> 0x10) != 0 || (long *)plVar4 != (long *)0x0) {
        *(undefined1 *)((int)DAT_1628_2592 + 0x7e4) = 0;
        uVar2 = FUN_15f8_9772(param_1,(undefined4 *)CONCAT22(param_3,param_2),param_4,param_5,
                              param_6,param_7,plVar4);
        if (((char)uVar2 == '\0') && (local_f == '\0')) {
          local_f = '\0';
        }
        else {
          local_f = '\x01';
        }
        FUN_11a0_040c(plVar4);
        if (*(char *)((int)DAT_1628_2592 + 0x7e4) != '\0') break;
      }
      local_6 = local_6 + 1;
    } while (local_6 <= lVar3);
  }
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  return CONCAT11((char)((uint)uVar1 >> 8),local_f);
}


