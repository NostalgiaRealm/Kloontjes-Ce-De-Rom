
/* ==== FUN_14d0_03aa @ 14d0:03aa ==== 
 * signature: undefined __stdcall16far FUN_14d0_03aa(undefined2 param_1, undefined4 param_2)
 * body: 14d0:03aa-14d0:046a;14d0:046c-14d0:0484
 */

void __stdcall16far FUN_14d0_03aa(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_6;
  
  local_e = (undefined4 *)CONCAT22(DAT_1628_1fca,(undefined4 *)0x4660);
  if ((*(int *)((int)*(undefined4 *)0x4660 + 0x5f0e) != (int)param_2) ||
     (*(int *)((int)*local_e + 0x5f10) != param_2._2_2_)) {
    *(undefined4 *)((int)*local_e + 0x5f00) = 0;
    *(undefined4 *)((int)*local_e + 0x5f0e) = param_2;
    if (*(int *)((int)*local_e + 0x5f10) != 0) {
      iVar2 = FUN_1010_01b6(*(undefined4 *)((int)*local_e + 0x5f0e));
      if ((in_DX != 0 || iVar2 != 0) &&
         (local_6._2_2_ = in_DX, cVar1 = FUN_1608_43da((int)*(char *)(iVar2 + 0xe)), cVar1 != '\0'))
      {
        *(undefined4 *)((int)*local_e + 0x5f00) = *(undefined4 *)(iVar2 + 0x10);
        return;
      }
      puVar3 = FUN_1010_0024(&local_6,0);
      *(undefined4 *)((int)*local_e + 0x5f0e) = *puVar3;
      *(undefined4 *)((int)*local_e + 0x5f00) = 0;
      return;
    }
  }
  return;
}


