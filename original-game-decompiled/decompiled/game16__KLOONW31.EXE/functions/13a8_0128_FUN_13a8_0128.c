
/* ==== FUN_13a8_0128 @ 13a8:0128 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0128(uint * param_1, undefined4 param_2, long param_3, char param_4, int param_5)
 * body: 13a8:0128-13a8:01b1
 */

void __stdcall16far
FUN_13a8_0128(uint *param_1,undefined4 param_2,long param_3,char param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar1 = (int)*(undefined4 *)0x4660 + param_5 * 0x14;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    local_6 = (undefined4 *)*(undefined4 *)(iVar1 + 0x5522);
  }
  else {
    local_6 = (undefined4 *)0x0;
  }
  if (local_6 != (undefined4 *)0x0) {
    iVar1 = (int)((ulong)param_2 >> 0x10);
    if (*(int *)*local_6 == 0) {
      FUN_1440_03a8((undefined4 *)param_1,(int)param_2,iVar1,(int)param_3,
                    (int)((ulong)param_3 >> 0x10),param_4,(undefined4 *)local_6,
                    (int)((ulong)local_6 >> 0x10));
      return;
    }
    if (*(int *)*local_6 != 1) {
      return;
    }
    FUN_13c0_14a4(param_1,(int)param_2,iVar1,param_3,param_4,local_6);
  }
  return;
}


