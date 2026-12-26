
/* ==== FUN_1008_28ea @ 1008:28ea ==== 
 * signature: undefined1 * __cdecl16far FUN_1008_28ea(uint * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:28ea-1008:291a;1008:291c-1008:2936;1008:2938-1008:2974;1008:2976-1008:2a81
 */

undefined1 * __cdecl16far
FUN_1008_28ea(uint *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  uint *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_1628_13fa == '\0') {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (uint *)param_1;
    puVar2 = FUN_1008_3706(*param_1,puVar2[1],puVar2[2],puVar2[3]);
    local_8 = (uint *)CONCAT22(in_DX,puVar2);
    FUN_1008_3658((char *)CONCAT22(param_3,param_2 + (uint)(0 < param_4) + (uint)(*local_8 == 0x2d))
                  ,param_4 + 1,(uint *)CONCAT22(in_DX,puVar2));
  }
  else {
    local_8 = (uint *)CONCAT22(DAT_1628_29f4._2_2_,(uint *)DAT_1628_29f4);
    FUN_1008_2d9c((uint)(0 < param_4),param_2 + (*(uint *)DAT_1628_29f4 == 0x2d),param_3);
  }
  puVar1 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = 0x2d;
    puVar1 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,puVar1);
  if (0 < param_4) {
    *local_c = puVar1[1];
    local_c = (char *)CONCAT22(param_3,puVar1 + 1);
    puVar1[1] = 0x2e;
  }
  puVar1 = (undefined1 *)
           FUN_1008_4db4((char *)CONCAT22(local_c._2_2_,
                                          (undefined1 *)local_c +
                                          param_4 + (uint)(DAT_1628_13fa == '\0')),
                         (char *)0x162813ff);
  local_c = (char *)CONCAT22(local_c._2_2_,puVar1);
  if (param_5 != 0) {
    *local_c = 0x45;
  }
  local_c = (char *)CONCAT22(local_c._2_2_,puVar1 + 1);
  uVar4 = (undefined2)((ulong)local_8 >> 0x10);
  if (**(char **)((uint *)local_8 + 3) != '0') {
    iVar3 = ((uint *)local_8)[1] - 1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *local_c = 0x2d;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar1 + 2);
    if (99 < iVar3) {
      *local_c = *local_c + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar1 + 3);
    if (9 < iVar3) {
      *local_c = *local_c + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar1 + 4);
    *local_c = *local_c + (char)iVar3;
  }
  return param_2;
}


