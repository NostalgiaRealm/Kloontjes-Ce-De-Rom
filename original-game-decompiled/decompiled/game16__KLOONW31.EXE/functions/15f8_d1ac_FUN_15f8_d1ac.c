
/* ==== FUN_15f8_d1ac @ 15f8:d1ac ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_d1ac(uint * param_1, undefined2 param_2, undefined4 param_3, int * param_4)
 * body: 15f8:d1ac-15f8:d2b5
 */

undefined2 __stdcall16far
FUN_15f8_d1ac(uint *param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  long *plVar6;
  undefined1 local_f;
  undefined4 local_6;
  
  local_f = '\0';
  uVar1 = FUN_10b8_085e();
  if ((char)uVar1 != '\0') {
    param_1[0] = 2;
    param_1[1] = 0x8004;
    return (int)CONCAT31((uint3)(byte)((uint)uVar1 >> 8),1);
  }
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_2;
  lVar5 = FUN_1500_008a((undefined4 *)param_4);
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  local_6 = 1;
  if ((-1 < lVar5) && ((0xffff < lVar5 || ((int)lVar5 != 0)))) {
    do {
      FUN_1058_078a(*(long *)(iVar3 + 0xc),(long *)*(undefined4 *)(iVar3 + 0x10));
      plVar6 = FUN_15f8_9bca(local_6,param_4);
      if ((int)((ulong)plVar6 >> 0x10) != 0 || (long *)plVar6 != (long *)0x0) {
        *(undefined1 *)((int)DAT_1628_2592 + 0x7e4) = 0;
        uVar2 = FUN_15f8_9772(param_1,(undefined4 *)CONCAT22(uVar4,(undefined4 *)(iVar3 + 0xc)),
                              (undefined4 *)(undefined4 *)*(undefined4 *)(iVar3 + 0x18),
                              (int)((ulong)*(undefined4 *)(iVar3 + 0x18) >> 0x10),
                              *(ulong *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 8),plVar6);
        if (((char)uVar2 == '\0') && (local_f == '\0')) {
          local_f = '\0';
        }
        else {
          local_f = '\x01';
        }
        FUN_11a0_040c(plVar6);
        if (*(char *)((int)DAT_1628_2592 + 0x7e4) != '\0') break;
      }
      local_6 = local_6 + 1;
    } while (local_6 <= lVar5);
  }
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  return CONCAT11((char)((uint)uVar1 >> 8),local_f);
}


