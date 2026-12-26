
/* ==== FUN_15c8_0ed2 @ 15c8:0ed2 ==== 
 * signature: undefined2 * __stdcall16far FUN_15c8_0ed2(undefined2 * param_1, int param_2, int param_3, long * param_4, uint param_5)
 * body: 15c8:0ed2-15c8:0fb6
 */

undefined2 * __stdcall16far
FUN_15c8_0ed2(undefined2 *param_1,int param_2,int param_3,long *param_4,uint param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int extraout_DX;
  undefined2 unaff_SS;
  long local_22 [4];
  undefined4 local_12;
  undefined4 local_a;
  long *local_6;
  int local_4;
  
  puVar2 = FUN_11e8_0196((undefined4 *)&local_6,(ulong)param_5 << 0x10);
  local_12 = *puVar2;
  iVar3 = *(int *)((int)puVar2 + 2);
  do {
    local_a = local_12;
    if ((iVar3 == 0) ||
       (local_6 = (long *)FUN_1010_0052(local_12), local_4 = iVar3,
       iVar3 == 0 && local_6 == (long *)0x0)) {
      puVar2 = FUN_1010_0024((undefined4 *)&local_6,param_5);
      uVar5 = (undefined2)*puVar2;
      local_a._2_2_ = *(undefined2 *)((int)puVar2 + 2);
LAB_15c8_0f9e:
      *param_1 = uVar5;
      param_1[1] = local_a._2_2_;
      return param_1;
    }
    iVar3 = FUN_15c8_1088('\0',(int *)local_22,unaff_SS,(long *)CONCAT22(iVar3,local_6));
    if (((iVar3 == 0) &&
        (cVar1 = FUN_15c8_1168(param_4,(long *)CONCAT22(unaff_SS,local_22)), cVar1 != '\0')) &&
       (((param_3 == 0 && param_2 == 0 ||
         (iVar3 = extraout_DX, iVar4 = FUN_1010_0052(local_a), iVar4 != param_2)) ||
        (local_4 = iVar3, iVar3 != param_3)))) {
      uVar5 = (undefined2)local_a;
      goto LAB_15c8_0f9e;
    }
    puVar2 = (undefined4 *)FUN_1180_0150(&local_6,local_a);
    local_12 = *puVar2;
    iVar3 = *(int *)((int)puVar2 + 2);
  } while( true );
}


