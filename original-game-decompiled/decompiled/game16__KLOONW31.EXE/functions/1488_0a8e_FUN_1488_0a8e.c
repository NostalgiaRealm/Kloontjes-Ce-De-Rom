
/* ==== FUN_1488_0a8e @ 1488:0a8e ==== 
 * signature: int * __stdcall16far FUN_1488_0a8e(undefined2 param_1, uint * param_2, undefined2 param_3, long * param_4)
 * body: 1488:0a8e-1488:0b55
 */

int * __stdcall16far
FUN_1488_0a8e(undefined2 param_1,uint *param_2,undefined2 param_3,long *param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  int *piVar4;
  long lVar5;
  uint *puVar6;
  long local_e;
  undefined2 local_8;
  uint *local_6;
  undefined2 uStack_4;
  
  local_6 = (uint *)0x0;
  uStack_4 = 0;
  uVar2 = FUN_11c0_0084(&local_e,unaff_SS,param_4);
  *param_2 = uVar2;
  if (uVar2 == 0) {
    piVar4 = FUN_15d0_04ca(0x14,0x4d563933);
    local_8 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar3 = (int *)piVar4;
    if (piVar4 != (int *)0x0) {
      uVar2 = FUN_15c8_f082(0,local_e,piVar4);
      puVar1 = local_6;
      *param_2 = uVar2;
      if (uVar2 == 0) {
        lVar5 = FUN_15c8_ebb4(0x4b45592a,(int *)CONCAT22(local_8,piVar3));
        puVar6 = (uint *)CONCAT22(uStack_4,puVar1);
        if (lVar5 != -1) {
          puVar6 = FUN_12c0_04fc(0x14);
        }
        uStack_4 = (undefined2)((ulong)puVar6 >> 0x10);
        FUN_15d0_1d72(puVar6,(undefined4 *)CONCAT22(local_8,piVar3));
      }
      else {
        FUN_15d0_0590((int *)CONCAT22(local_8,piVar3));
        piVar3 = (int *)0x0;
        local_8 = 0;
      }
      return (int *)CONCAT22(local_8,piVar3);
    }
    FUN_11c0_002e((int)local_e,(int)((ulong)local_e >> 0x10));
    *param_2 = 0xffd7;
  }
  return (int *)0x0;
}


