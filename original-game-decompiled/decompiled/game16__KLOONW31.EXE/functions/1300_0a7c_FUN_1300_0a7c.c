
/* ==== FUN_1300_0a7c @ 1300:0a7c ==== 
 * signature: undefined2 __stdcall16far FUN_1300_0a7c(int * param_1, int param_2)
 * body: 1300:0a7c-1300:0afa;1300:0afc-1300:0b01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1300_0a7c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_a;
  int local_6;
  undefined2 local_4;
  
  local_4 = 0;
  iVar2 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_a),param_2);
  if (iVar2 != 0) {
    uVar3 = (undefined2)((ulong)local_a >> 0x10);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)local_a + 0x82);
    if ((*(byte *)((int)uVar1 + 0x13) & 0x80) != 0) {
      FUN_1300_09a0((int *)CONCAT22(unaff_SS,&local_6),(int *)param_1,(int)((ulong)param_1 >> 0x10),
                    4,(int)local_a,uVar3);
      if (local_6 != -1) {
        FUN_1300_0384(1,local_6,(int)local_a,(int)((ulong)local_a >> 0x10));
        if ((local_a == _DAT_1628_027e) && (DAT_1628_0404 != 0)) {
          FUN_1300_14b4(local_a);
        }
        local_4 = 1;
      }
      return local_4;
    }
  }
  return 0;
}


