
/* ==== FUN_00405a1c @ 00405a1c ==== 
 * signature: undefined __stdcall FUN_00405a1c(int * param_1, ushort * param_2)
 * body: 00405a1c-00405aa4
 */

void FUN_00405a1c(int *param_1,ushort *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined *local_8;
  
  iVar1 = *param_1;
  puVar2 = *(undefined **)(iVar1 + 8);
  if (puVar2 == (undefined *)0x0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_2 + 2) = uVar3;
    uVar4 = FUN_004dc388(param_2);
    if ((char)uVar4 != '\0') {
      uVar3 = *(undefined4 *)(*param_1 + 0x38);
      *(undefined4 *)param_2 = *(undefined4 *)(*param_1 + 0x34);
      *(undefined4 *)(param_2 + 2) = uVar3;
    }
  }
  else {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(puVar2);
    uVar3 = *(undefined4 *)(puVar2 + 0x14);
    *(undefined4 *)param_2 = *(undefined4 *)(puVar2 + 0x10);
    *(undefined4 *)(param_2 + 2) = uVar3;
    FUN_004dc61f((short *)param_2);
    FUN_004dc61f((short *)(param_2 + 2));
    FUN_00500465((short *)param_2);
    FUN_00500465((short *)(param_2 + 2));
    FUN_004debdf(local_8);
  }
  return;
}


