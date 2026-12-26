
/* ==== FUN_12b8_218e @ 12b8:218e ==== 
 * signature: bool __stdcall16far FUN_12b8_218e(uint param_1, int param_2, undefined2 * param_3, int * param_4)
 * body: 12b8:218e-12b8:221a
 */

bool __stdcall16far FUN_12b8_218e(uint param_1,int param_2,undefined2 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 local_6;
  
  puVar4 = (undefined4 *)0x0;
  iVar1 = FUN_1078_031e(CONCAT22(param_2 + (uint)(0xffd7 < param_1),param_1 + 0x28),0x42);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)GLOBALLOCK();
    uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined4 *)puVar4;
    *puVar4 = 0x28;
    *(undefined2 *)(puVar2 + 3) = 1;
    puVar2[4] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[6] = DAT_1628_0ef8;
    puVar2[7] = DAT_1628_0efc;
  }
  local_6 = (undefined2)((ulong)puVar4 >> 0x10);
  *param_4 = iVar1;
  *param_3 = (undefined4 *)puVar4;
  ((undefined2 *)param_3)[1] = local_6;
  return iVar1 != 0;
}


