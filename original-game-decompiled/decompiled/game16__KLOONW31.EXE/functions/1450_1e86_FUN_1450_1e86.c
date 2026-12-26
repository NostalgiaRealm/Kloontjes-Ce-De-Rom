
/* ==== FUN_1450_1e86 @ 1450:1e86 ==== 
 * signature: long __stdcall16far FUN_1450_1e86(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1450:1e86-1450:1ef1
 */

long __stdcall16far FUN_1450_1e86(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined4 uVar1;
  int unaff_SS;
  long lVar2;
  undefined1 local_3e [58];
  undefined2 local_4;
  
  lVar2 = FUN_1450_125c((int)local_3e,unaff_SS,param_3);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    lVar2 = FUN_1450_1fdc(param_1,param_2,(int)*(undefined4 *)0x7864,
                          (int)((ulong)*(undefined4 *)0x7864 >> 0x10));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
    uVar1 = 0;
    if (lVar2 != 0) {
      uVar1 = 0x800407ec;
    }
    local_4 = (undefined2)((ulong)uVar1 >> 0x10);
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_3e));
    lVar2 = CONCAT22(local_4,(int)uVar1);
  }
  return lVar2;
}


