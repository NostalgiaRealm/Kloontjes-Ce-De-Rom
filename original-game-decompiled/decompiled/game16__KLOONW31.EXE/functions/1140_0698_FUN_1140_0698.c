
/* ==== FUN_1140_0698 @ 1140:0698 ==== 
 * signature: undefined2 __stdcall16far FUN_1140_0698(byte param_1, undefined4 * param_2, undefined2 param_3, long * param_4)
 * body: 1140:0698-1140:0774;1140:0776-1140:077e
 */

undefined2 __stdcall16far
FUN_1140_0698(byte param_1,undefined4 *param_2,undefined2 param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  if (param_4 != (long *)0x0) {
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    if ((int)((long *)param_4)[1] < 0) {
      local_e = *param_2;
      uStack_a = param_2[1];
      if (((param_1 & 0x20) != 0) && ((int)((long *)param_4)[8] == 4)) {
        *(undefined2 *)&DAT_1628_0df6 = 1;
      }
      bVar3 = 0x10;
      if ((param_1 & 10) != 0) {
        local_6 = param_4;
        iVar2 = FUN_1140_02d0(0,0,param_4);
        if (iVar2 == 0) {
          return 0;
        }
        param_4 = local_6;
        if ((param_1 & 4) == 0) {
          bVar3 = 0x13;
        }
      }
      local_6._0_2_ = (long *)param_4;
      plVar1 = (long *)local_6;
      if ((param_1 & 8) != 0) {
        bVar3 = bVar3 | 4;
      }
      if ((param_1 & 2) != 0) {
        bVar3 = bVar3 | 8;
      }
      if ((param_1 & 0x10) != 0) {
        bVar3 = bVar3 | 1;
      }
      local_6 = param_4;
      FUN_1140_0574(0,(int *)CONCAT22(unaff_SS,&local_e),param_4,bVar3);
      if ((((param_1 & 2) != 0) && ((*(byte *)((int)plVar1 + 0x32) & 0x10) != 0)) &&
         ((*plVar1 == 0x7fff ||
          ((*(int *)((int)plVar1 + 2) == 0 && ((*(byte *)((int)plVar1 + 1) & 0x80) != 0)))))) {
        *(byte *)((int)plVar1 + 0x32) = *(byte *)((int)plVar1 + 0x32) & 0xef;
      }
      *(undefined2 *)&DAT_1628_0df6 = 0;
      return 1;
    }
  }
  return 0;
}


