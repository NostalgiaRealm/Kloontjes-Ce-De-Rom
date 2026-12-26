
/* ==== FUN_1618_9f20 @ 1618:9f20 ==== 
 * signature: int __cdecl16far FUN_1618_9f20(int param_1, int param_2)
 * body: 1618:9f20-1618:9f72;1618:9f74-1618:a070
 */

int __cdecl16far FUN_1618_9f20(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long lVar5;
  undefined4 uVar6;
  int local_18;
  int local_16;
  int local_12;
  char local_f;
  undefined4 local_e;
  long local_a;
  undefined4 *local_6;
  
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_1588_04b8((int *)(param_1 + 0x1c),param_2,
                (undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0xe),(undefined4 *)*(undefined2 *)(param_1 + 0xc)
                        ));
  iVar2 = FUN_1588_03c4((int *)CONCAT22(param_2,(int *)(param_1 + 0x1c)),
                        (undefined4 *)*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe))
  ;
  local_a = CONCAT22(in_DX,(undefined2)local_a);
  if (in_DX != 0 || iVar2 != 0) {
    return iVar2;
  }
  local_e = (undefined4 *)CONCAT22(*(int *)(param_1 + 0x2a),(undefined4 *)*(int *)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x2a) != 0 || (undefined4 *)*(int *)(param_1 + 0x28) != (undefined4 *)0x0)
  {
    do {
      local_6 = local_e;
      puVar1 = (undefined2 *)((int)*local_e + 0x4c);
      puVar4 = (undefined4 *)(*(code *)*puVar1)();
      local_12 = (int)((ulong)puVar4 >> 0x10);
      puVar1 = (undefined2 *)((int)*local_e + 0x44);
      lVar5 = (*(code *)*puVar1)();
      local_a = lVar5;
      if (*(int *)(param_1 + 0x32) != 0 || *(int *)(param_1 + 0x30) != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x30) + 0x18);
        (*(code *)*puVar1)((uint *)&UINT_1628_1588,*(undefined2 *)(param_1 + 0x30),
                           *(undefined2 *)(param_1 + 0x32),0,0,0);
      }
      if (local_a != 0) {
        puVar1 = (undefined2 *)((int)*local_6 + 0x30);
        uVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1588,(undefined4 *)local_6,
                                   (int)((ulong)local_6 >> 0x10),local_a,&local_18);
        uVar3 = (uint)((ulong)uVar6 >> 0x10) | (uint)uVar6;
        if (uVar3 == 0) {
          iVar2 = FUN_1588_0400((int *)*(undefined2 *)(param_1 + 0x1c),
                                *(undefined2 *)(param_1 + 0x1e),
                                (undefined4 *)*(undefined2 *)(param_1 + 0xc),
                                *(undefined2 *)(param_1 + 0xe),local_18,local_16,
                                (int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                                (char *)CONCAT22(unaff_SS,&local_f));
          if (uVar3 != 0 || iVar2 != 0) {
            return iVar2;
          }
          local_a = CONCAT22(uVar3,iVar2);
          if (local_f != '\0') {
            *(undefined1 *)(param_1 + 0x37) = 1;
            local_a = CONCAT22(uVar3,iVar2);
          }
        }
      }
      local_e = (undefined4 *)CONCAT22(local_12,(undefined4 *)puVar4);
    } while (local_12 != 0 || (undefined4 *)puVar4 != (undefined4 *)0x0);
  }
  return 0;
}


