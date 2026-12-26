
/* ==== FUN_1198_0af6 @ 1198:0af6 ==== 
 * signature: int __stdcall16far FUN_1198_0af6(char param_1, byte * param_2, int param_3, uint * param_4, undefined2 param_5)
 * body: 1198:0af6-1198:0b3c;1198:0b3e-1198:0bd0
 */

int __stdcall16far
FUN_1198_0af6(char param_1,byte *param_2,int param_3,uint *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  undefined4 local_1e;
  uint *local_1a;
  char local_a;
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  FUN_1608_4b16(0xfffd);
  FUN_1188_0b94(&local_1e,unaff_SS);
  local_a = param_1;
  if (param_3 != 0 || param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      uVar3 = 0xffff;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      uVar3 = ~uVar3 - 1;
      local_4 = uVar3;
    }
    else {
      uVar3 = (uint)*param_2;
    }
    local_1a = FUN_1068_05e8(1,(long)(int)(uVar3 + 2));
    FUN_1170_05a2((undefined2 *)*(undefined2 **)local_1a,
                  (int)((ulong)*(undefined2 **)local_1a >> 0x10),param_2,param_3);
  }
  iVar4 = local_6;
  iVar1 = FUN_1188_0b3c(&local_1e,unaff_SS,(uint *)CONCAT22(param_5,param_4));
  if (iVar1 == 0) {
    iVar4 = *(int *)((int)**(undefined4 **)param_4 + 8);
    FUN_1188_04bc(-1,iVar4,(undefined4 *)CONCAT22(param_5,param_4));
    FUN_1198_0544((uint *)CONCAT22(param_5,param_4));
    if (param_1 != '\0') {
      uVar2 = FUN_1608_4af8(1);
      local_4 = CONCAT11((char)uVar2,(undefined1)local_4);
      FUN_1170_0000(iVar4);
      FUN_1608_4af8(local_4._1_1_);
    }
  }
  FUN_1608_4b4a(0xfffd);
  return iVar4;
}


