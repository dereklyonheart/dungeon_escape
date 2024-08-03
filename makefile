
CXX = g++
CXXFLAGS = -std=c++0x
SRCS = Die.cpp Die.hpp FinalBoss.cpp FinalBoss.hpp Game.cpp Game.hpp Hero.cpp Hero.hpp inputValidation.cpp inputValidation.hpp InventoryItem.cpp InventoryItem.hpp main.cpp MinorBoss.cpp MinorBoss.hpp Space.cpp Space.hpp Space1.cpp Space1.hpp Space2.cpp Space2.hpp Space3.cpp Space3.hpp Space4.cpp Space4.hpp Space5.cpp Space5.hpp Space6.cpp Space6.hpp Start.cpp Start.hpp Character.cpp Character.hpp

final: ${SRCS}
	${CXX} ${CXXFLAGS} ${SRCS} -o final

clean:
	rm -rf *.o final
