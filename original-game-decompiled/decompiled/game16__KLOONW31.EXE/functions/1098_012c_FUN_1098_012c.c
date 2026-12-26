
/* ==== FUN_1098_012c @ 1098:012c ==== 
 * signature: undefined4 * __stdcall16far FUN_1098_012c(undefined1 * param_1, uint * param_2, undefined2 param_3, int param_4, long * param_5)
 * body: 1098:012c-1098:0152;1098:0154-1098:01be;1098:01c0-1098:026a
 */

undefined4 * __stdcall16far
FUN_1098_012c(undefined1 *param_1,uint *param_2,undefined2 param_3,int param_4,long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 unaff_CS;
  undefined2 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_e;
  uint uStack_8;
  int iStack_4;
  
  local_e = (undefined4 *)0x0;
  iStack_4 = 0;
  do {
    uStack_8 = (uint)((ulong)*param_5 >> 0x10);
    puVar2 = (undefined4 *)(undefined4 *)*param_5;
    if (*param_5 != 0) {
      puVar1 = (undefined4 *)local_e;
      do {
        if (*(int *)((int)puVar2 + iStack_4 + 8) != -1) {
          if (*(int *)((int)puVar2 + iStack_4 + 8) == param_4) {
            *param_2 = (uint)*(byte *)((int)puVar2 + 0x59);
            LSTRCPY(unaff_CS,(undefined4 *)CONCAT22(uStack_8,puVar2 + 6));
            goto LAB_1098_0262;
          }
          if ((local_e._2_2_ == 0 && puVar1 == (undefined4 *)0x0) &&
             (*(int *)((int)puVar2 + iStack_4 + 8) == 1)) {
            local_e = (undefined4 *)((ulong)uStack_8 << 0x10);
            puVar1 = puVar2;
          }
        }
        puVar5 = puVar2;
        uStack_8 = (uint)((ulong)*puVar5 >> 0x10);
        puVar2 = (undefined4 *)(undefined4 *)*puVar5;
      } while (uStack_8 != 0 || puVar2 != (undefined4 *)0x0);
      local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar1);
    }
    iStack_4 = iStack_4 + 2;
  } while (iStack_4 < 0x10);
  puVar3 = (undefined2 *)&DAT_1628_1220;
  piVar4 = FUN_1220_03ea(param_4);
  if (piVar4 == (int *)0x0) {
    if (local_e == (undefined4 *)0x0) {
      *param_2 = 0;
      *param_1 = 0;
    }
    else {
      puVar2 = (undefined4 *)local_e;
      uStack_8 = local_e._2_2_;
    }
  }
  else {
    *param_2 = (uint)*(byte *)((int)(int *)piVar4 + 0xb);
    *param_1 = 0;
    puVar3 = (undefined2 *)0x1348;
    puVar5 = FUN_1348_045c(*param_2,param_3,(undefined4 *)*param_5);
    uStack_8 = (uint)((ulong)puVar5 >> 0x10);
    puVar2 = (undefined4 *)puVar5;
  }
  if (uStack_8 != 0 || puVar2 != (undefined4 *)0x0) {
    *param_2 = (uint)*(byte *)((int)puVar2 + 0x59);
    LSTRCPY(puVar3,puVar2 + 6,uStack_8);
  }
LAB_1098_0262:
  return (undefined4 *)CONCAT22(uStack_8,puVar2);
}


