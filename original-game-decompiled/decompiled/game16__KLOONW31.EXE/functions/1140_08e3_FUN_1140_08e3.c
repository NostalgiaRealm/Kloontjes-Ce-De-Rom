
/* ==== FUN_1140_08e3 @ 1140:08e3 ==== 
 * signature: undefined2 __stdcall16far FUN_1140_08e3(int param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4)
 * body: 1140:08e3-1140:0995
 */

undefined2 __stdcall16far
FUN_1140_08e3(int param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a [2];
  undefined2 local_6;
  
  local_6 = 0;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = FUN_1140_0698(0x16,param_2,param_3,
                        (long *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_4 + 2),
                                         *(long **)param_4));
  if (iVar1 != 0) {
    if (param_1 != 0) {
      FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_a),
                    (undefined2 *)CONCAT22(unaff_SS,&local_e),
                    CONCAT22(*(undefined2 *)((int)(undefined4 *)param_4 + 2),*(undefined2 *)param_4)
                   );
      uVar2 = CREATEDC((char *)s_iTime_1628_100d + 3,local_e,local_c,0,0,0,0,*(undefined2 *)0xf034);
      *(undefined2 *)((int)*param_4 + 0x34) = uVar2;
      if (*(int *)((int)*param_4 + 0x34) == 0) {
        return local_6;
      }
      SETTEXTALIGN(0x1778,0x18);
    }
    local_6 = 1;
  }
  return local_6;
}


