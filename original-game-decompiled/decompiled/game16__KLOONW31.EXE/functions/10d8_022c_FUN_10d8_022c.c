
/* ==== FUN_10d8_022c @ 10d8:022c ==== 
 * signature: undefined __stdcall16far FUN_10d8_022c(int param_1, undefined4 param_2)
 * body: 10d8:022c-10d8:0322
 */

void __stdcall16far FUN_10d8_022c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_10;
  undefined2 local_c;
  
  local_c = 0;
  iVar2 = FUN_1010_01b6(param_2);
  if ((in_DX != 0 || iVar2 != 0) &&
     (puVar1 = (undefined4 *)*(long *)(iVar2 + 0x10), puVar1 != (undefined4 *)0x0)) {
    local_10 = (undefined4 *)CONCAT22(DAT_1628_1fca,(undefined4 *)0x4660);
    if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') &&
       (((*(uint *)((int)*local_10 + 0x5f0e) == (uint)param_2 &&
         (*(int *)((int)*local_10 + 0x5f10) == param_2._2_2_)) &&
        ((undefined4 *)*(long *)((int)*local_10 + 0x5f00) == puVar1)))) {
      uVar4 = (undefined2)((ulong)*local_10 >> 0x10);
      iVar3 = (int)*local_10;
      local_c = *(int *)(iVar3 + 0x5f0c);
      FUN_11b8_27cc(0,iVar3,uVar4);
    }
    *(undefined4 *)((int)*puVar1 + 0x3e) = 0;
    FUN_15d0_9820((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),*(undefined4 *)(iVar2 + 0x14));
    FUN_10d8_0382(1,'\x01',param_2);
    if (*(char *)(iVar2 + 0x1b) == '\x01') {
      FUN_1610_5930(param_1,iVar2,in_DX);
    }
    if (local_c != 0) {
      FUN_11b8_27cc(local_c,(int)*local_10,(int)((ulong)*local_10 >> 0x10));
    }
  }
  FUN_15d0_8fba((uint)param_2,param_2._2_2_);
  return;
}


