
/* ==== FUN_1610_609a @ 1610:609a ==== 
 * signature: undefined1 __stdcall16far FUN_1610_609a(undefined4 * param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1610:609a-1610:614b
 */

undefined1 __stdcall16far
FUN_1610_609a(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  char local_36 [6];
  int local_30 [15];
  undefined4 local_12;
  undefined4 uStack_e;
  uint local_a;
  undefined1 local_7;
  undefined4 local_6;
  
  iVar1 = FUN_1010_0052(param_5);
  local_6 = CONCAT22(in_DX,iVar1);
  local_12 = *param_1;
  uStack_e = param_1[1];
  local_7 = 0;
  uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_a),param_5);
  if ((char)uVar2 != '\0') {
    iVar1 = FUN_1610_5236((undefined4 *)CONCAT22(unaff_SS,&local_12),local_6,
                          (char *)CONCAT22(unaff_SS,local_36));
    if (iVar1 != 0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      uVar2 = FUN_1028_0bc4((int *)CONCAT22(unaff_SS,local_30),(int)param_3,
                            (int)((ulong)param_3 >> 0x10));
      if ((char)uVar2 != '\0') {
        local_7 = 1;
        FUN_1610_5fe6(param_3,local_36,unaff_SS);
      }
      FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
    }
  }
  FUN_1040_0814(local_a,param_5);
  return local_7;
}


