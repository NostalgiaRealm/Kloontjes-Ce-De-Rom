
/* ==== FUN_1360_0a40 @ 1360:0a40 ==== 
 * signature: undefined __stdcall16far FUN_1360_0a40(ulong * param_1, undefined2 param_2)
 * body: 1360:0a40-1360:0a86;1360:0a88-1360:0ac2
 */

void __stdcall16far FUN_1360_0a40(ulong *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1010_0600((int *)CONCAT22(unaff_SS,&local_c),(ulong *)CONCAT22(param_2,param_1));
  iVar1 = local_c;
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (*(int *)((int)DAT_1628_0f7e + 0xc) != 0) {
    FUN_1360_0366((undefined4 *)CONCAT22(unaff_SS,&local_c));
    FUN_1138_0480(local_6,local_8,local_a,local_c,(ulong *)CONCAT22(param_2,param_1));
    return;
  }
  if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
    local_4 = local_a;
    FUN_1360_07bc((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&local_c));
    FUN_1168_0776(CONCAT22(-(iVar1 - local_c),local_a - local_4),(ulong *)CONCAT22(param_2,param_1))
    ;
  }
  return;
}


