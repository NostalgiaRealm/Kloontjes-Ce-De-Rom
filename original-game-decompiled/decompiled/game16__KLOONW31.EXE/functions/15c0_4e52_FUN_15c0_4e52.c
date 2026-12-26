
/* ==== FUN_15c0_4e52 @ 15c0:4e52 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4e52(int * param_1)
 * body: 15c0:4e52-15c0:4ec0;15c0:4ec2-15c0:4ed6;15c0:4ed8-15c0:4ef6;15c0:4ef8-15c0:4f05
 */

void __stdcall16far FUN_15c0_4e52(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = ((int *)param_1)[6];
  iVar2 = ((int *)param_1)[7];
  if (iVar2 == 0 && iVar1 == 0) {
    if (((int *)param_1)[0xb] == 0xc) {
      FUN_1010_0bd8(0,0,0,0,(undefined2 *)*(undefined2 **)((int *)param_1 + 4),
                    (int)((ulong)*(undefined2 **)((int *)param_1 + 4) >> 0x10));
      return;
    }
  }
  else {
    iVar5 = FUN_1148_1c8c(CONCAT22(iVar2,iVar1));
    ((int *)param_1)[10] = iVar5;
    uVar3 = ((int *)param_1)[0xb];
    if (uVar3 != 0xc) {
      if (uVar3 < 0xd) {
        cVar4 = (char)uVar3;
        if (-1 < cVar4) {
          if (cVar4 < '\x02') {
            FUN_15c0_4c9c(*(int *)(iVar1 + 0x22),(undefined4 *)(int *)param_1,param_1._2_2_);
            return;
          }
          if (cVar4 == '\v') {
            FUN_15c0_4d5c(CONCAT11((char)(uVar3 >> 8),*(int *)(iVar1 + 0x18) != 4),(int *)param_1,
                          param_1._2_2_);
            return;
          }
        }
      }
      FUN_15c0_4f06((int *)param_1,param_1._2_2_);
      return;
    }
    FUN_15c0_4e16(param_1);
  }
  return;
}


