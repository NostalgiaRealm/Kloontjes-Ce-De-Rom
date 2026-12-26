
/* ==== FUN_1328_0556 @ 1328:0556 ==== 
 * signature: int __stdcall16far FUN_1328_0556(undefined4 param_1)
 * body: 1328:0556-1328:0590;1328:0592-1328:05ad
 */

int __stdcall16far FUN_1328_0556(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_4 = 0;
  iVar1 = *(int *)(iVar3 + 0x36);
  if ((iVar1 != 0) && (*(int *)(iVar3 + 0x3a) != 0)) {
    local_4 = FUN_1060_0864(*(int *)(iVar3 + 0x3a),iVar1);
    if (*(int *)(iVar3 + 0x38) == local_4) {
      *(undefined2 *)(iVar3 + 0x3a) = 0;
    }
    else {
      uVar2 = FUN_1060_0864(local_4,iVar1);
      *(undefined2 *)(iVar3 + 0x3a) = uVar2;
      local_4 = 0;
    }
  }
  return local_4;
}


