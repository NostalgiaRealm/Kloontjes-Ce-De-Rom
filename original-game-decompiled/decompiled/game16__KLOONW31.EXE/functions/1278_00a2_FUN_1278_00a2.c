
/* ==== FUN_1278_00a2 @ 1278:00a2 ==== 
 * signature: undefined2 __stdcall16far FUN_1278_00a2(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1278:00a2-1278:0132;1278:0134-1278:0170;1278:0172-1278:0187
 */

undefined2 __stdcall16far FUN_1278_00a2(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e [2];
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = param_3;
  *(undefined2 *)&DAT_1628_0fa4 = 0;
  if ((param_1 & 1) == 0) {
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_e),(undefined2 *)CONCAT22(unaff_SS,&local_a)
                  ,*param_2);
    if ((param_1 & 2) != 0) {
      uVar2 = (undefined2)((ulong)local_a >> 0x10);
      iVar1 = (int)local_a;
      if (*(long *)(iVar1 + 4) == 0) {
        *(undefined4 *)(iVar1 + 4) = 1;
      }
      if (*(long *)(iVar1 + 8) == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
      }
      if ((*(int *)0x430 == 0) || (*(int *)&DAT_1628_0e0a == 0)) {
        iVar1 = CREATEDC((char *)s_iTime_1628_100d + 3,local_a,0,0);
      }
      else {
        iVar1 = *(int *)&DAT_1628_0e0a;
      }
      *(int *)&DAT_1628_0f88 = iVar1;
      FUN_1270_02c8(1,iVar1,*(int *)&DAT_1628_0f82);
      *(undefined2 *)((int)*param_2 + 0x34) = *(undefined2 *)&DAT_1628_0f88;
      *(undefined2 *)&DAT_1628_0fa4 = 1;
      goto LAB_1278_017e;
    }
    iVar1 = FUN_1148_0000();
  }
  else if (*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) {
    iVar1 = *(int *)&DAT_1628_0d44;
  }
  else {
    iVar1 = *(int *)&DAT_1628_0da2;
  }
  *(int *)&DAT_1628_0f88 = iVar1;
LAB_1278_017e:
  return *(undefined2 *)&DAT_1628_0f88;
}


