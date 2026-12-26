
/* ==== FUN_004703db @ 004703db ==== 
 * signature: undefined __stdcall FUN_004703db(int param_1)
 * body: 004703db-0047042b
 */

void FUN_004703db(int param_1)

{
  uint uVar1;
  short local_6;
  
LAB_004703e5:
  do {
    uVar1 = FUN_00470322(param_1,&local_6);
    if ((char)uVar1 == '\0') goto LAB_0047041c;
    if (local_6 == DAT_0053425c) {
      uVar1 = FUN_00470377(param_1,0xd);
      if ((char)uVar1 != '\0') {
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        goto LAB_004703e5;
      }
    }
    if (local_6 == 0xd) {
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
LAB_0047041c:
      *(undefined2 *)(param_1 + 0x138) = 0;
      return;
    }
  } while( true );
}


