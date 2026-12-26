
/* ==== FUN_1608_0f32 @ 1608:0f32 ==== 
 * signature: int __cdecl16far FUN_1608_0f32(void)
 * body: 1608:0f32-1608:0fc5
 */

int __cdecl16far FUN_1608_0f32(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = 0;
  puVar2 = (undefined4 *)FUN_1580_1040(*(undefined4 *)0xd030);
  local_8 = (undefined2)((ulong)puVar2 >> 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    local_16 = *(undefined4 *)0xd030;
    local_12 = 0;
    local_e = 0;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
    uVar3 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,0xdf8,(uint *)&UINT_1628_1608,
                               &local_16);
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2 + 8);
    local_6._2_2_ = (int)((ulong)uVar3 >> 0x10);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)puVar2,local_8);
    if (local_6._2_2_ != 0 || (int)uVar3 != 0) {
      return (int)uVar3;
    }
    *(undefined4 *)0xd038 = local_12;
  }
  return 0;
}


