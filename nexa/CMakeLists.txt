#
# Copyright (c) 2017-2025 Tencent. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#    http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

set(nexa_public_header
  include/tencentcloud/nexa/v20260713/NexaClient.h
  )

set(nexa_public_header_model
  include/tencentcloud/nexa/v20260713/model/DescribeWideTableEngineResponse.h
  include/tencentcloud/nexa/v20260713/model/ReleaseIsolatedInstancesResponse.h
  include/tencentcloud/nexa/v20260713/model/InstanceListItem.h
  include/tencentcloud/nexa/v20260713/model/DescribeSpecsResponse.h
  include/tencentcloud/nexa/v20260713/model/ConnectionEndpoint.h
  include/tencentcloud/nexa/v20260713/model/AccountInfo.h
  include/tencentcloud/nexa/v20260713/model/SaleRegionInfo.h
  include/tencentcloud/nexa/v20260713/model/IsolateInstancesResponse.h
  include/tencentcloud/nexa/v20260713/model/CreateInstancesRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeVersionsRequest.h
  include/tencentcloud/nexa/v20260713/model/SearchSpec.h
  include/tencentcloud/nexa/v20260713/model/SaleZoneInfo.h
  include/tencentcloud/nexa/v20260713/model/CreateInstanceAccountRequest.h
  include/tencentcloud/nexa/v20260713/model/DestroyInstancesRequest.h
  include/tencentcloud/nexa/v20260713/model/AnalysisSpec.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceEnginesResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeSpecsRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeSaleInfoRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceNTSResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeWideTableEngineRequest.h
  include/tencentcloud/nexa/v20260713/model/ModifyInstanceAccountPasswordRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceEnginesRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstancesResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceAccountsRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceDetailResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceDetailRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstancesRequest.h
  include/tencentcloud/nexa/v20260713/model/ReleaseIsolatedInstancesRequest.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceNTSRequest.h
  include/tencentcloud/nexa/v20260713/model/DestroyInstancesResponse.h
  include/tencentcloud/nexa/v20260713/model/CreateInstanceAccountResponse.h
  include/tencentcloud/nexa/v20260713/model/NTSSpec.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceConnectionResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeSaleInfoResponse.h
  include/tencentcloud/nexa/v20260713/model/EngineConfig.h
  include/tencentcloud/nexa/v20260713/model/AiEngineSpec.h
  include/tencentcloud/nexa/v20260713/model/WideTableNodeInfo.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceAccountsResponse.h
  include/tencentcloud/nexa/v20260713/model/IsolateInstancesRequest.h
  include/tencentcloud/nexa/v20260713/model/VersionInfo.h
  include/tencentcloud/nexa/v20260713/model/CreateInstancesResponse.h
  include/tencentcloud/nexa/v20260713/model/WideTableSpec.h
  include/tencentcloud/nexa/v20260713/model/DescribeVersionsResponse.h
  include/tencentcloud/nexa/v20260713/model/DescribeInstanceConnectionRequest.h
  include/tencentcloud/nexa/v20260713/model/ModifyInstanceAccountPasswordResponse.h
  include/tencentcloud/nexa/v20260713/model/SpecItem.h
  )

set(nexa_src
  src/v20260713/NexaClient.cpp
  src/v20260713/model/DescribeWideTableEngineResponse.cpp
  src/v20260713/model/ReleaseIsolatedInstancesResponse.cpp
  src/v20260713/model/InstanceListItem.cpp
  src/v20260713/model/DescribeSpecsResponse.cpp
  src/v20260713/model/ConnectionEndpoint.cpp
  src/v20260713/model/AccountInfo.cpp
  src/v20260713/model/SaleRegionInfo.cpp
  src/v20260713/model/IsolateInstancesResponse.cpp
  src/v20260713/model/CreateInstancesRequest.cpp
  src/v20260713/model/DescribeVersionsRequest.cpp
  src/v20260713/model/SearchSpec.cpp
  src/v20260713/model/SaleZoneInfo.cpp
  src/v20260713/model/CreateInstanceAccountRequest.cpp
  src/v20260713/model/DestroyInstancesRequest.cpp
  src/v20260713/model/AnalysisSpec.cpp
  src/v20260713/model/DescribeInstanceEnginesResponse.cpp
  src/v20260713/model/DescribeSpecsRequest.cpp
  src/v20260713/model/DescribeSaleInfoRequest.cpp
  src/v20260713/model/DescribeInstanceNTSResponse.cpp
  src/v20260713/model/DescribeWideTableEngineRequest.cpp
  src/v20260713/model/ModifyInstanceAccountPasswordRequest.cpp
  src/v20260713/model/DescribeInstanceEnginesRequest.cpp
  src/v20260713/model/DescribeInstancesResponse.cpp
  src/v20260713/model/DescribeInstanceAccountsRequest.cpp
  src/v20260713/model/DescribeInstanceDetailResponse.cpp
  src/v20260713/model/DescribeInstanceDetailRequest.cpp
  src/v20260713/model/DescribeInstancesRequest.cpp
  src/v20260713/model/ReleaseIsolatedInstancesRequest.cpp
  src/v20260713/model/DescribeInstanceNTSRequest.cpp
  src/v20260713/model/DestroyInstancesResponse.cpp
  src/v20260713/model/CreateInstanceAccountResponse.cpp
  src/v20260713/model/NTSSpec.cpp
  src/v20260713/model/DescribeInstanceConnectionResponse.cpp
  src/v20260713/model/DescribeSaleInfoResponse.cpp
  src/v20260713/model/EngineConfig.cpp
  src/v20260713/model/AiEngineSpec.cpp
  src/v20260713/model/WideTableNodeInfo.cpp
  src/v20260713/model/DescribeInstanceAccountsResponse.cpp
  src/v20260713/model/IsolateInstancesRequest.cpp
  src/v20260713/model/VersionInfo.cpp
  src/v20260713/model/CreateInstancesResponse.cpp
  src/v20260713/model/WideTableSpec.cpp
  src/v20260713/model/DescribeVersionsResponse.cpp
  src/v20260713/model/DescribeInstanceConnectionRequest.cpp
  src/v20260713/model/ModifyInstanceAccountPasswordResponse.cpp
  src/v20260713/model/SpecItem.cpp
  )

set(nexa_include
    include/tencentcloud/nexa
  )

add_library(nexa ${LIB_TYPE}
  ${nexa_public_header}
  ${nexa_public_header_model}
  ${nexa_src})

set_target_properties(nexa
  PROPERTIES
  LINKER_LANGUAGE CXX
  ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  OUTPUT_NAME ${TARGET_OUTPUT_NAME_PREFIX}nexa
  )

target_include_directories(nexa
  PRIVATE include
    ${CMAKE_SOURCE_DIR}/core/include
  )
target_link_libraries(nexa
  core)

#install(FILES ${nexa_public_header}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/nexa/v20260713)
#install(FILES ${nexa_public_header_model}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/nexa/v20260713/model)
install(DIRECTORY ${nexa_include}
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud)

install(TARGETS nexa
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
  RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
  )
