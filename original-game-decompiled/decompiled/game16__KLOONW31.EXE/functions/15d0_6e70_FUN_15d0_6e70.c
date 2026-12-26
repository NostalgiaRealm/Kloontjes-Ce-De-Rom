
/* ==== FUN_15d0_6e70 @ 15d0:6e70 ==== 
 * signature: undefined __stdcall16far FUN_15d0_6e70(byte * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 15d0:6e70-15d0:6f37
 */

void __stdcall16far
FUN_15d0_6e70(byte *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5,int param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 local_8;
  
  if ((param_7 != 0 || param_6 != 0) &&
     ((*(long *)(param_6 + 0x2904) + 1) % 0x100 != *(long *)(param_6 + 0x2900))) {
    puVar3 = (undefined2 *)(*(int *)(param_6 + 0x2904) * 4 + param_6);
    *puVar3 = param_3;
    puVar3[1] = param_4;
    *(undefined4 *)(*(int *)(param_6 + 0x2904) * 4 + param_6 + 0x400) = param_5;
    bVar1 = *param_1;
    *param_1 = (bVar1 - 0x20 & -(bVar1 < 0x20)) + 0x20;
    iVar2 = *(int *)(param_6 + 0x2904) * 0x21 + param_6;
    local_8 = (byte *)CONCAT22(param_2,param_1);
    FUN_1170_05a2((undefined2 *)CONCAT11((char)((uint)iVar2 >> 8) + '\b',(char)iVar2),param_7,
                  param_1,param_2);
    *local_8 = bVar1;
    *(long *)(param_6 + 0x2904) = (*(long *)(param_6 + 0x2904) + 1) % 0x100;
  }
  return;
}


