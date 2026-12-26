
/* ==== FUN_10a8_01c2 @ 10a8:01c2 ==== 
 * signature: undefined __stdcall16far FUN_10a8_01c2(ulong * param_1)
 * body: 10a8:01c2-10a8:0282;10a8:0284-10a8:029e;10a8:02a0-10a8:02ca
 */

void __stdcall16far FUN_10a8_01c2(ulong *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int iStack_e;
  int local_c;
  int iStack_a;
  int local_8;
  int local_6;
  int local_4;
  
  if ((((param_1 != (ulong *)0x0) && (*param_1 != 0)) && (*(int *)((int)*param_1 + 0x42) == 0)) &&
     ((*(byte *)((int)*param_1 + 0x24) & 2) != 0)) {
    FUN_1378_20fa((int *)CONCAT22(unaff_SS,&local_6),(int *)CONCAT22(unaff_SS,&local_8),
                  (int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&iStack_a),
                  *(int *)((int)*param_1 + 0x20),(long *)param_1);
    local_10 = local_6 + local_c;
    iStack_e = iStack_a;
    uVar1 = *(undefined2 *)((int)(ulong *)param_1 + 2);
    local_18 = *(undefined4 *)((int)*param_1 + 8);
    local_14 = *(undefined4 *)((int)*param_1 + 0xc);
    uVar1 = FUN_1028_0bc4((int *)CONCAT22(unaff_SS,&local_18),local_c,iStack_a);
    if (((char)uVar1 == '\0') ||
       (uVar1 = FUN_1028_0bc4((int *)CONCAT22(unaff_SS,&local_18),local_10,iStack_e),
       (char)uVar1 == '\0')) {
      iVar3 = 0;
      local_4 = 0;
      iVar2 = local_18._2_2_;
      if ((iStack_a < local_18._2_2_) || (iVar2 = local_14._2_2_, local_14._2_2_ <= iStack_a)) {
        local_4 = iVar2 - iStack_a;
      }
      iVar2 = (int)local_18;
      if ((local_c < (int)local_18) ||
         (local_c = local_10, iVar2 = (int)local_14, (int)local_14 < local_10)) {
        iVar3 = iVar2 - local_c;
      }
      if ((local_4 != 0) || (iVar3 != 0)) {
        FUN_1378_15f0(param_1,CONCAT22(local_4,iVar3));
      }
    }
  }
  return;
}


