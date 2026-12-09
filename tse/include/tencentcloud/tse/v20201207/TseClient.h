/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TSE_V20201207_TSECLIENT_H_
#define TENCENTCLOUD_TSE_V20201207_TSECLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/tse/v20201207/model/AddCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/tse/v20201207/model/AddCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/tse/v20201207/model/AddCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/AddCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/BindAutoScalerResourceStrategyToGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/BindAutoScalerResourceStrategyToGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/CloseWafProtectionRequest.h>
#include <tencentcloud/tse/v20201207/model/CloseWafProtectionResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateAutoScalerResourceStrategyRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateAutoScalerResourceStrategyResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayCanaryRuleRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayCanaryRuleResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayCertificateRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayCertificateResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayPublicNetworkRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayPublicNetworkResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayRouteRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayRouteResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayRouteRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayRouteRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayServiceRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateCloudNativeAPIGatewayServiceRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateConfigFileRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateConfigFileResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateConfigFileGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateConfigFileGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateEngineRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateEngineResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceAliasRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceAliasResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceInstancesRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceInstancesResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceLaneGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceLaneGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceNamespacesRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceNamespacesResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateGovernanceServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateNativeGatewayServerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateNativeGatewayServerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateNativeGatewayServiceSourceRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateNativeGatewayServiceSourceResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateOrModifyCloudNativeAPIGatewayCORSRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateOrModifyCloudNativeAPIGatewayCORSResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateOrUpdateConfigFileAndReleaseRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateOrUpdateConfigFileAndReleaseResponse.h>
#include <tencentcloud/tse/v20201207/model/CreateWafDomainsRequest.h>
#include <tencentcloud/tse/v20201207/model/CreateWafDomainsResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteAutoScalerResourceStrategyRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteAutoScalerResourceStrategyResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCORSRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCORSResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCanaryRuleRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCanaryRuleResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCertificateRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayCertificateResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayPublicNetworkRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayPublicNetworkResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayRouteRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayRouteResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayRouteRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayRouteRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayServiceRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteCloudNativeAPIGatewayServiceRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFileGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFileGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFileReleasesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFileReleasesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFilesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteConfigFilesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteEngineRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteEngineResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceAliasesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceAliasesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceInstancesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceInstancesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceInstancesByHostRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceInstancesByHostResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceLaneGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceLaneGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceNamespacesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceNamespacesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteGovernanceServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteNativeGatewayServerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteNativeGatewayServerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteNativeGatewayServiceSourceRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteNativeGatewayServiceSourceResponse.h>
#include <tencentcloud/tse/v20201207/model/DeleteWafDomainsRequest.h>
#include <tencentcloud/tse/v20201207/model/DeleteWafDomainsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailBindableResourcesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailBindableResourcesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailCapabilitiesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailCapabilitiesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailPolicyListRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAIGWCustomGuardrailPolicyListResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAllConfigFileTemplatesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAllConfigFileTemplatesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAutoScalerResourceStrategiesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAutoScalerResourceStrategiesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeAutoScalerResourceStrategyBindingGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeAutoScalerResourceStrategyBindingGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCNGWServicesWithRoutesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCNGWServicesWithRoutesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCORSRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCORSResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCanaryRulesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCanaryRulesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCertificateDetailsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCertificateDetailsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCertificatesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayCertificatesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConfigRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConfigResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerGroupListRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerGroupListResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerListRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayConsumerListResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayInfoByIpRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayInfoByIpResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelAPIsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelAPIsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayLLMModelServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayNodesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayNodesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayPortsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayPortsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayRouteRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayRouteRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayRoutesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayRoutesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyListRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyListResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyValueRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaySecretKeyValueResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServiceRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServiceRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServicesLightRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayServicesLightResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayUpstreamRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewayUpstreamResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaysRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeCloudNativeAPIGatewaysResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseHistoriesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseHistoriesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseVersionsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleaseVersionsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleasesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFileReleasesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFilesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFilesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFilesByGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeConfigFilesByGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceAliasesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceAliasesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceInstancesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceInstancesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceLaneGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceLaneGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceNamespacesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceNamespacesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServiceContractVersionsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServiceContractVersionsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServiceContractsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServiceContractsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeGovernanceServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeInstanceTagInfosRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeInstanceTagInfosResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeNacosReplicasRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeNacosReplicasResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeNacosServerInterfacesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeNacosServerInterfacesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeNativeGatewayServerGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeNativeGatewayServerGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeNativeGatewayServiceSourcesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeNativeGatewayServiceSourcesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeOneCloudNativeAPIGatewayServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeOneCloudNativeAPIGatewayServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribePublicAddressConfigRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribePublicAddressConfigResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribePublicNetworkRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribePublicNetworkResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeSREInstanceAccessAddressRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeSREInstanceAccessAddressResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeSREInstancesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeSREInstancesResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeUpstreamHealthCheckConfigRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeUpstreamHealthCheckConfigResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeWafDomainsRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeWafDomainsResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeWafProtectionRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeWafProtectionResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeZookeeperReplicasRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeZookeeperReplicasResponse.h>
#include <tencentcloud/tse/v20201207/model/DescribeZookeeperServerInterfacesRequest.h>
#include <tencentcloud/tse/v20201207/model/DescribeZookeeperServerInterfacesResponse.h>
#include <tencentcloud/tse/v20201207/model/ExportAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/tse/v20201207/model/ExportAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyAutoScalerResourceStrategyRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyAutoScalerResourceStrategyResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayCanaryRuleRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayCanaryRuleResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayCertificateRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayCertificateResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayRouteRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayRouteResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayRouteRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayRouteRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewaySecretKeyStatusRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewaySecretKeyStatusResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayServiceRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayServiceResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayServiceRateLimitRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyCloudNativeAPIGatewayServiceRateLimitResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyConfigFileGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyConfigFileGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyConfigFilesRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyConfigFilesResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyConsoleNetworkRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyConsoleNetworkResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceAliasRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceAliasResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceInstancesRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceInstancesResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceLaneGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceLaneGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceNamespacesRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceNamespacesResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceServicesRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyGovernanceServicesResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyNativeGatewayServerGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyNativeGatewayServerGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyNativeGatewayServiceSourceRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyNativeGatewayServiceSourceResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyNetworkAccessStrategyRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyNetworkAccessStrategyResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyNetworkBasicInfoRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyNetworkBasicInfoResponse.h>
#include <tencentcloud/tse/v20201207/model/ModifyUpstreamNodeStatusRequest.h>
#include <tencentcloud/tse/v20201207/model/ModifyUpstreamNodeStatusResponse.h>
#include <tencentcloud/tse/v20201207/model/OpenWafProtectionRequest.h>
#include <tencentcloud/tse/v20201207/model/OpenWafProtectionResponse.h>
#include <tencentcloud/tse/v20201207/model/PublishConfigFilesRequest.h>
#include <tencentcloud/tse/v20201207/model/PublishConfigFilesResponse.h>
#include <tencentcloud/tse/v20201207/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/tse/v20201207/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/tse/v20201207/model/RemoveCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/tse/v20201207/model/RemoveCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/tse/v20201207/model/RestartSREInstanceRequest.h>
#include <tencentcloud/tse/v20201207/model/RestartSREInstanceResponse.h>
#include <tencentcloud/tse/v20201207/model/RollbackConfigFileReleasesRequest.h>
#include <tencentcloud/tse/v20201207/model/RollbackConfigFileReleasesResponse.h>
#include <tencentcloud/tse/v20201207/model/UnbindAutoScalerResourceStrategyFromGroupsRequest.h>
#include <tencentcloud/tse/v20201207/model/UnbindAutoScalerResourceStrategyFromGroupsResponse.h>
#include <tencentcloud/tse/v20201207/model/UpdateCloudNativeAPIGatewayCertificateInfoRequest.h>
#include <tencentcloud/tse/v20201207/model/UpdateCloudNativeAPIGatewayCertificateInfoResponse.h>
#include <tencentcloud/tse/v20201207/model/UpdateCloudNativeAPIGatewaySpecRequest.h>
#include <tencentcloud/tse/v20201207/model/UpdateCloudNativeAPIGatewaySpecResponse.h>
#include <tencentcloud/tse/v20201207/model/UpdateEngineInternetAccessRequest.h>
#include <tencentcloud/tse/v20201207/model/UpdateEngineInternetAccessResponse.h>
#include <tencentcloud/tse/v20201207/model/UpdateUpstreamHealthCheckConfigRequest.h>
#include <tencentcloud/tse/v20201207/model/UpdateUpstreamHealthCheckConfigResponse.h>
#include <tencentcloud/tse/v20201207/model/UpdateUpstreamTargetsRequest.h>
#include <tencentcloud/tse/v20201207/model/UpdateUpstreamTargetsResponse.h>


namespace TencentCloud
{
    namespace Tse
    {
        namespace V20201207
        {
            class TseClient : public AbstractClient
            {
            public:
                TseClient(const Credential &credential, const std::string &region);
                TseClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerGroupAuthResponse> AddCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerGroupAuthOutcome> AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest&, AddCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerInGroupResponse> AddCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerInGroupOutcome> AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest&, AddCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::BindAutoScalerResourceStrategyToGroupsResponse> BindAutoScalerResourceStrategyToGroupsOutcome;
                typedef std::future<BindAutoScalerResourceStrategyToGroupsOutcome> BindAutoScalerResourceStrategyToGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::BindAutoScalerResourceStrategyToGroupsRequest&, BindAutoScalerResourceStrategyToGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindAutoScalerResourceStrategyToGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::CloseWafProtectionResponse> CloseWafProtectionOutcome;
                typedef std::future<CloseWafProtectionOutcome> CloseWafProtectionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CloseWafProtectionRequest&, CloseWafProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CloseWafProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWCustomGuardrailPolicyResponse> CreateAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<CreateAIGWCustomGuardrailPolicyOutcome> CreateAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateAIGWCustomGuardrailPolicyRequest&, CreateAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAutoScalerResourceStrategyResponse> CreateAutoScalerResourceStrategyOutcome;
                typedef std::future<CreateAutoScalerResourceStrategyOutcome> CreateAutoScalerResourceStrategyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateAutoScalerResourceStrategyRequest&, CreateAutoScalerResourceStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAutoScalerResourceStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayResponse> CreateCloudNativeAPIGatewayOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayOutcome> CreateCloudNativeAPIGatewayOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayRequest&, CreateCloudNativeAPIGatewayOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayCanaryRuleResponse> CreateCloudNativeAPIGatewayCanaryRuleOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayCanaryRuleOutcome> CreateCloudNativeAPIGatewayCanaryRuleOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayCanaryRuleRequest&, CreateCloudNativeAPIGatewayCanaryRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayCanaryRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayCertificateResponse> CreateCloudNativeAPIGatewayCertificateOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayCertificateOutcome> CreateCloudNativeAPIGatewayCertificateOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayCertificateRequest&, CreateCloudNativeAPIGatewayCertificateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayCertificateAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerResponse> CreateCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerOutcome> CreateCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayConsumerRequest&, CreateCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerGroupResponse> CreateCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerGroupOutcome> CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest&, CreateCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelAPIResponse> CreateCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelAPIOutcome> CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest&, CreateCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelServiceResponse> CreateCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelServiceOutcome> CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest&, CreateCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayPublicNetworkResponse> CreateCloudNativeAPIGatewayPublicNetworkOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayPublicNetworkOutcome> CreateCloudNativeAPIGatewayPublicNetworkOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayPublicNetworkRequest&, CreateCloudNativeAPIGatewayPublicNetworkOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayPublicNetworkAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayRouteResponse> CreateCloudNativeAPIGatewayRouteOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayRouteOutcome> CreateCloudNativeAPIGatewayRouteOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayRouteRequest&, CreateCloudNativeAPIGatewayRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayRouteRateLimitResponse> CreateCloudNativeAPIGatewayRouteRateLimitOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayRouteRateLimitOutcome> CreateCloudNativeAPIGatewayRouteRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayRouteRateLimitRequest&, CreateCloudNativeAPIGatewayRouteRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayRouteRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewaySecretKeyResponse> CreateCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<CreateCloudNativeAPIGatewaySecretKeyOutcome> CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewaySecretKeyRequest&, CreateCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayServiceResponse> CreateCloudNativeAPIGatewayServiceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayServiceOutcome> CreateCloudNativeAPIGatewayServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayServiceRequest&, CreateCloudNativeAPIGatewayServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayServiceRateLimitResponse> CreateCloudNativeAPIGatewayServiceRateLimitOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayServiceRateLimitOutcome> CreateCloudNativeAPIGatewayServiceRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateCloudNativeAPIGatewayServiceRateLimitRequest&, CreateCloudNativeAPIGatewayServiceRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayServiceRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConfigFileResponse> CreateConfigFileOutcome;
                typedef std::future<CreateConfigFileOutcome> CreateConfigFileOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateConfigFileRequest&, CreateConfigFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConfigFileAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConfigFileGroupResponse> CreateConfigFileGroupOutcome;
                typedef std::future<CreateConfigFileGroupOutcome> CreateConfigFileGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateConfigFileGroupRequest&, CreateConfigFileGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConfigFileGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEngineResponse> CreateEngineOutcome;
                typedef std::future<CreateEngineOutcome> CreateEngineOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateEngineRequest&, CreateEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGovernanceAliasResponse> CreateGovernanceAliasOutcome;
                typedef std::future<CreateGovernanceAliasOutcome> CreateGovernanceAliasOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateGovernanceAliasRequest&, CreateGovernanceAliasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGovernanceAliasAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGovernanceInstancesResponse> CreateGovernanceInstancesOutcome;
                typedef std::future<CreateGovernanceInstancesOutcome> CreateGovernanceInstancesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateGovernanceInstancesRequest&, CreateGovernanceInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGovernanceInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGovernanceLaneGroupsResponse> CreateGovernanceLaneGroupsOutcome;
                typedef std::future<CreateGovernanceLaneGroupsOutcome> CreateGovernanceLaneGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateGovernanceLaneGroupsRequest&, CreateGovernanceLaneGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGovernanceLaneGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGovernanceNamespacesResponse> CreateGovernanceNamespacesOutcome;
                typedef std::future<CreateGovernanceNamespacesOutcome> CreateGovernanceNamespacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateGovernanceNamespacesRequest&, CreateGovernanceNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGovernanceNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGovernanceServicesResponse> CreateGovernanceServicesOutcome;
                typedef std::future<CreateGovernanceServicesOutcome> CreateGovernanceServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateGovernanceServicesRequest&, CreateGovernanceServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGovernanceServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNativeGatewayServerGroupResponse> CreateNativeGatewayServerGroupOutcome;
                typedef std::future<CreateNativeGatewayServerGroupOutcome> CreateNativeGatewayServerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateNativeGatewayServerGroupRequest&, CreateNativeGatewayServerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNativeGatewayServerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNativeGatewayServiceSourceResponse> CreateNativeGatewayServiceSourceOutcome;
                typedef std::future<CreateNativeGatewayServiceSourceOutcome> CreateNativeGatewayServiceSourceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateNativeGatewayServiceSourceRequest&, CreateNativeGatewayServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNativeGatewayServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateOrModifyCloudNativeAPIGatewayCORSResponse> CreateOrModifyCloudNativeAPIGatewayCORSOutcome;
                typedef std::future<CreateOrModifyCloudNativeAPIGatewayCORSOutcome> CreateOrModifyCloudNativeAPIGatewayCORSOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateOrModifyCloudNativeAPIGatewayCORSRequest&, CreateOrModifyCloudNativeAPIGatewayCORSOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateOrModifyCloudNativeAPIGatewayCORSAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest&, CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateOrUpdateConfigFileAndReleaseResponse> CreateOrUpdateConfigFileAndReleaseOutcome;
                typedef std::future<CreateOrUpdateConfigFileAndReleaseOutcome> CreateOrUpdateConfigFileAndReleaseOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateOrUpdateConfigFileAndReleaseRequest&, CreateOrUpdateConfigFileAndReleaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateOrUpdateConfigFileAndReleaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWafDomainsResponse> CreateWafDomainsOutcome;
                typedef std::future<CreateWafDomainsOutcome> CreateWafDomainsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::CreateWafDomainsRequest&, CreateWafDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWafDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWCustomGuardrailPolicyResponse> DeleteAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DeleteAIGWCustomGuardrailPolicyOutcome> DeleteAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteAIGWCustomGuardrailPolicyRequest&, DeleteAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAutoScalerResourceStrategyResponse> DeleteAutoScalerResourceStrategyOutcome;
                typedef std::future<DeleteAutoScalerResourceStrategyOutcome> DeleteAutoScalerResourceStrategyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteAutoScalerResourceStrategyRequest&, DeleteAutoScalerResourceStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAutoScalerResourceStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayResponse> DeleteCloudNativeAPIGatewayOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayOutcome> DeleteCloudNativeAPIGatewayOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayRequest&, DeleteCloudNativeAPIGatewayOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayCORSResponse> DeleteCloudNativeAPIGatewayCORSOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayCORSOutcome> DeleteCloudNativeAPIGatewayCORSOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayCORSRequest&, DeleteCloudNativeAPIGatewayCORSOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayCORSAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayCanaryRuleResponse> DeleteCloudNativeAPIGatewayCanaryRuleOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayCanaryRuleOutcome> DeleteCloudNativeAPIGatewayCanaryRuleOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayCanaryRuleRequest&, DeleteCloudNativeAPIGatewayCanaryRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayCanaryRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayCertificateResponse> DeleteCloudNativeAPIGatewayCertificateOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayCertificateOutcome> DeleteCloudNativeAPIGatewayCertificateOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayCertificateRequest&, DeleteCloudNativeAPIGatewayCertificateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayCertificateAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerResponse> DeleteCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerOutcome> DeleteCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayConsumerRequest&, DeleteCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerGroupResponse> DeleteCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerGroupOutcome> DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest&, DeleteCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayIPRestrictionResponse> DeleteCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayIPRestrictionOutcome> DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest&, DeleteCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelAPIResponse> DeleteCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelAPIOutcome> DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest&, DeleteCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelServiceResponse> DeleteCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelServiceOutcome> DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest&, DeleteCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayPublicNetworkResponse> DeleteCloudNativeAPIGatewayPublicNetworkOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayPublicNetworkOutcome> DeleteCloudNativeAPIGatewayPublicNetworkOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayPublicNetworkRequest&, DeleteCloudNativeAPIGatewayPublicNetworkOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayPublicNetworkAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayRouteResponse> DeleteCloudNativeAPIGatewayRouteOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayRouteOutcome> DeleteCloudNativeAPIGatewayRouteOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayRouteRequest&, DeleteCloudNativeAPIGatewayRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayRouteRateLimitResponse> DeleteCloudNativeAPIGatewayRouteRateLimitOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayRouteRateLimitOutcome> DeleteCloudNativeAPIGatewayRouteRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayRouteRateLimitRequest&, DeleteCloudNativeAPIGatewayRouteRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayRouteRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewaySecretKeyResponse> DeleteCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewaySecretKeyOutcome> DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest&, DeleteCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayServiceResponse> DeleteCloudNativeAPIGatewayServiceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayServiceOutcome> DeleteCloudNativeAPIGatewayServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayServiceRequest&, DeleteCloudNativeAPIGatewayServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayServiceRateLimitResponse> DeleteCloudNativeAPIGatewayServiceRateLimitOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayServiceRateLimitOutcome> DeleteCloudNativeAPIGatewayServiceRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteCloudNativeAPIGatewayServiceRateLimitRequest&, DeleteCloudNativeAPIGatewayServiceRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayServiceRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigFileGroupResponse> DeleteConfigFileGroupOutcome;
                typedef std::future<DeleteConfigFileGroupOutcome> DeleteConfigFileGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteConfigFileGroupRequest&, DeleteConfigFileGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigFileGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigFileReleasesResponse> DeleteConfigFileReleasesOutcome;
                typedef std::future<DeleteConfigFileReleasesOutcome> DeleteConfigFileReleasesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteConfigFileReleasesRequest&, DeleteConfigFileReleasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigFileReleasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigFilesResponse> DeleteConfigFilesOutcome;
                typedef std::future<DeleteConfigFilesOutcome> DeleteConfigFilesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteConfigFilesRequest&, DeleteConfigFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEngineResponse> DeleteEngineOutcome;
                typedef std::future<DeleteEngineOutcome> DeleteEngineOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteEngineRequest&, DeleteEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceAliasesResponse> DeleteGovernanceAliasesOutcome;
                typedef std::future<DeleteGovernanceAliasesOutcome> DeleteGovernanceAliasesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceAliasesRequest&, DeleteGovernanceAliasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceAliasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceInstancesResponse> DeleteGovernanceInstancesOutcome;
                typedef std::future<DeleteGovernanceInstancesOutcome> DeleteGovernanceInstancesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceInstancesRequest&, DeleteGovernanceInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceInstancesByHostResponse> DeleteGovernanceInstancesByHostOutcome;
                typedef std::future<DeleteGovernanceInstancesByHostOutcome> DeleteGovernanceInstancesByHostOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceInstancesByHostRequest&, DeleteGovernanceInstancesByHostOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceInstancesByHostAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceLaneGroupsResponse> DeleteGovernanceLaneGroupsOutcome;
                typedef std::future<DeleteGovernanceLaneGroupsOutcome> DeleteGovernanceLaneGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceLaneGroupsRequest&, DeleteGovernanceLaneGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceLaneGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceNamespacesResponse> DeleteGovernanceNamespacesOutcome;
                typedef std::future<DeleteGovernanceNamespacesOutcome> DeleteGovernanceNamespacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceNamespacesRequest&, DeleteGovernanceNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGovernanceServicesResponse> DeleteGovernanceServicesOutcome;
                typedef std::future<DeleteGovernanceServicesOutcome> DeleteGovernanceServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteGovernanceServicesRequest&, DeleteGovernanceServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGovernanceServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNativeGatewayServerGroupResponse> DeleteNativeGatewayServerGroupOutcome;
                typedef std::future<DeleteNativeGatewayServerGroupOutcome> DeleteNativeGatewayServerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteNativeGatewayServerGroupRequest&, DeleteNativeGatewayServerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNativeGatewayServerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNativeGatewayServiceSourceResponse> DeleteNativeGatewayServiceSourceOutcome;
                typedef std::future<DeleteNativeGatewayServiceSourceOutcome> DeleteNativeGatewayServiceSourceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteNativeGatewayServiceSourceRequest&, DeleteNativeGatewayServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNativeGatewayServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWafDomainsResponse> DeleteWafDomainsOutcome;
                typedef std::future<DeleteWafDomainsOutcome> DeleteWafDomainsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DeleteWafDomainsRequest&, DeleteWafDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWafDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailBindableResourcesResponse> DescribeAIGWCustomGuardrailBindableResourcesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailBindableResourcesOutcome> DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest&, DescribeAIGWCustomGuardrailBindableResourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailCapabilitiesResponse> DescribeAIGWCustomGuardrailCapabilitiesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailCapabilitiesOutcome> DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest&, DescribeAIGWCustomGuardrailCapabilitiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailHitsResponse> DescribeAIGWCustomGuardrailHitsOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailHitsOutcome> DescribeAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAIGWCustomGuardrailHitsRequest&, DescribeAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyResponse> DescribeAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyOutcome> DescribeAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAIGWCustomGuardrailPolicyRequest&, DescribeAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyListResponse> DescribeAIGWCustomGuardrailPolicyListOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyListOutcome> DescribeAIGWCustomGuardrailPolicyListOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAIGWCustomGuardrailPolicyListRequest&, DescribeAIGWCustomGuardrailPolicyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAllConfigFileTemplatesResponse> DescribeAllConfigFileTemplatesOutcome;
                typedef std::future<DescribeAllConfigFileTemplatesOutcome> DescribeAllConfigFileTemplatesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAllConfigFileTemplatesRequest&, DescribeAllConfigFileTemplatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAllConfigFileTemplatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScalerResourceStrategiesResponse> DescribeAutoScalerResourceStrategiesOutcome;
                typedef std::future<DescribeAutoScalerResourceStrategiesOutcome> DescribeAutoScalerResourceStrategiesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAutoScalerResourceStrategiesRequest&, DescribeAutoScalerResourceStrategiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScalerResourceStrategiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScalerResourceStrategyBindingGroupsResponse> DescribeAutoScalerResourceStrategyBindingGroupsOutcome;
                typedef std::future<DescribeAutoScalerResourceStrategyBindingGroupsOutcome> DescribeAutoScalerResourceStrategyBindingGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeAutoScalerResourceStrategyBindingGroupsRequest&, DescribeAutoScalerResourceStrategyBindingGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScalerResourceStrategyBindingGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCNGWServicesWithRoutesResponse> DescribeCNGWServicesWithRoutesOutcome;
                typedef std::future<DescribeCNGWServicesWithRoutesOutcome> DescribeCNGWServicesWithRoutesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCNGWServicesWithRoutesRequest&, DescribeCNGWServicesWithRoutesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCNGWServicesWithRoutesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayResponse> DescribeCloudNativeAPIGatewayOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayOutcome> DescribeCloudNativeAPIGatewayOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayRequest&, DescribeCloudNativeAPIGatewayOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayCORSResponse> DescribeCloudNativeAPIGatewayCORSOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayCORSOutcome> DescribeCloudNativeAPIGatewayCORSOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayCORSRequest&, DescribeCloudNativeAPIGatewayCORSOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayCORSAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayCanaryRulesResponse> DescribeCloudNativeAPIGatewayCanaryRulesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayCanaryRulesOutcome> DescribeCloudNativeAPIGatewayCanaryRulesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayCanaryRulesRequest&, DescribeCloudNativeAPIGatewayCanaryRulesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayCanaryRulesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayCertificateDetailsResponse> DescribeCloudNativeAPIGatewayCertificateDetailsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayCertificateDetailsOutcome> DescribeCloudNativeAPIGatewayCertificateDetailsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayCertificateDetailsRequest&, DescribeCloudNativeAPIGatewayCertificateDetailsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayCertificateDetailsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayCertificatesResponse> DescribeCloudNativeAPIGatewayCertificatesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayCertificatesOutcome> DescribeCloudNativeAPIGatewayCertificatesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayCertificatesRequest&, DescribeCloudNativeAPIGatewayCertificatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayCertificatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConfigResponse> DescribeCloudNativeAPIGatewayConfigOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConfigOutcome> DescribeCloudNativeAPIGatewayConfigOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayConfigRequest&, DescribeCloudNativeAPIGatewayConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerResponse> DescribeCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerOutcome> DescribeCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayConsumerRequest&, DescribeCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerGroupResponse> DescribeCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerGroupOutcome> DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest&, DescribeCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerGroupListResponse> DescribeCloudNativeAPIGatewayConsumerGroupListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerGroupListOutcome> DescribeCloudNativeAPIGatewayConsumerGroupListOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayConsumerGroupListRequest&, DescribeCloudNativeAPIGatewayConsumerGroupListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerGroupListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerListResponse> DescribeCloudNativeAPIGatewayConsumerListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerListOutcome> DescribeCloudNativeAPIGatewayConsumerListOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayConsumerListRequest&, DescribeCloudNativeAPIGatewayConsumerListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayIPRestrictionResponse> DescribeCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayIPRestrictionOutcome> DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest&, DescribeCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayInfoByIpResponse> DescribeCloudNativeAPIGatewayInfoByIpOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayInfoByIpOutcome> DescribeCloudNativeAPIGatewayInfoByIpOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayInfoByIpRequest&, DescribeCloudNativeAPIGatewayInfoByIpOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayInfoByIpAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIResponse> DescribeCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIsResponse> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServiceResponse> DescribeCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServiceOutcome> DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest&, DescribeCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServicesResponse> DescribeCloudNativeAPIGatewayLLMModelServicesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServicesOutcome> DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest&, DescribeCloudNativeAPIGatewayLLMModelServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayNodesResponse> DescribeCloudNativeAPIGatewayNodesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayNodesOutcome> DescribeCloudNativeAPIGatewayNodesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayNodesRequest&, DescribeCloudNativeAPIGatewayNodesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayNodesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayPortsResponse> DescribeCloudNativeAPIGatewayPortsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayPortsOutcome> DescribeCloudNativeAPIGatewayPortsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayPortsRequest&, DescribeCloudNativeAPIGatewayPortsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayPortsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayRouteRateLimitResponse> DescribeCloudNativeAPIGatewayRouteRateLimitOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayRouteRateLimitOutcome> DescribeCloudNativeAPIGatewayRouteRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayRouteRateLimitRequest&, DescribeCloudNativeAPIGatewayRouteRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayRouteRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayRoutesResponse> DescribeCloudNativeAPIGatewayRoutesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayRoutesOutcome> DescribeCloudNativeAPIGatewayRoutesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayRoutesRequest&, DescribeCloudNativeAPIGatewayRoutesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayRoutesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyResponse> DescribeCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyOutcome> DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest&, DescribeCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyListResponse> DescribeCloudNativeAPIGatewaySecretKeyListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyListOutcome> DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest&, DescribeCloudNativeAPIGatewaySecretKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyValueResponse> DescribeCloudNativeAPIGatewaySecretKeyValueOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyValueOutcome> DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest&, DescribeCloudNativeAPIGatewaySecretKeyValueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayServiceRateLimitResponse> DescribeCloudNativeAPIGatewayServiceRateLimitOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayServiceRateLimitOutcome> DescribeCloudNativeAPIGatewayServiceRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayServiceRateLimitRequest&, DescribeCloudNativeAPIGatewayServiceRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayServiceRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayServicesResponse> DescribeCloudNativeAPIGatewayServicesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayServicesOutcome> DescribeCloudNativeAPIGatewayServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayServicesRequest&, DescribeCloudNativeAPIGatewayServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayServicesLightResponse> DescribeCloudNativeAPIGatewayServicesLightOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayServicesLightOutcome> DescribeCloudNativeAPIGatewayServicesLightOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayServicesLightRequest&, DescribeCloudNativeAPIGatewayServicesLightOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayServicesLightAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayUpstreamResponse> DescribeCloudNativeAPIGatewayUpstreamOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayUpstreamOutcome> DescribeCloudNativeAPIGatewayUpstreamOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewayUpstreamRequest&, DescribeCloudNativeAPIGatewayUpstreamOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayUpstreamAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaysResponse> DescribeCloudNativeAPIGatewaysOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaysOutcome> DescribeCloudNativeAPIGatewaysOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeCloudNativeAPIGatewaysRequest&, DescribeCloudNativeAPIGatewaysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileResponse> DescribeConfigFileOutcome;
                typedef std::future<DescribeConfigFileOutcome> DescribeConfigFileOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileRequest&, DescribeConfigFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileGroupsResponse> DescribeConfigFileGroupsOutcome;
                typedef std::future<DescribeConfigFileGroupsOutcome> DescribeConfigFileGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileGroupsRequest&, DescribeConfigFileGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileReleaseResponse> DescribeConfigFileReleaseOutcome;
                typedef std::future<DescribeConfigFileReleaseOutcome> DescribeConfigFileReleaseOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileReleaseRequest&, DescribeConfigFileReleaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileReleaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileReleaseHistoriesResponse> DescribeConfigFileReleaseHistoriesOutcome;
                typedef std::future<DescribeConfigFileReleaseHistoriesOutcome> DescribeConfigFileReleaseHistoriesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileReleaseHistoriesRequest&, DescribeConfigFileReleaseHistoriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileReleaseHistoriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileReleaseVersionsResponse> DescribeConfigFileReleaseVersionsOutcome;
                typedef std::future<DescribeConfigFileReleaseVersionsOutcome> DescribeConfigFileReleaseVersionsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileReleaseVersionsRequest&, DescribeConfigFileReleaseVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileReleaseVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFileReleasesResponse> DescribeConfigFileReleasesOutcome;
                typedef std::future<DescribeConfigFileReleasesOutcome> DescribeConfigFileReleasesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFileReleasesRequest&, DescribeConfigFileReleasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFileReleasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFilesResponse> DescribeConfigFilesOutcome;
                typedef std::future<DescribeConfigFilesOutcome> DescribeConfigFilesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFilesRequest&, DescribeConfigFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigFilesByGroupResponse> DescribeConfigFilesByGroupOutcome;
                typedef std::future<DescribeConfigFilesByGroupOutcome> DescribeConfigFilesByGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeConfigFilesByGroupRequest&, DescribeConfigFilesByGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigFilesByGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceAliasesResponse> DescribeGovernanceAliasesOutcome;
                typedef std::future<DescribeGovernanceAliasesOutcome> DescribeGovernanceAliasesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceAliasesRequest&, DescribeGovernanceAliasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceAliasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceInstancesResponse> DescribeGovernanceInstancesOutcome;
                typedef std::future<DescribeGovernanceInstancesOutcome> DescribeGovernanceInstancesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceInstancesRequest&, DescribeGovernanceInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceLaneGroupsResponse> DescribeGovernanceLaneGroupsOutcome;
                typedef std::future<DescribeGovernanceLaneGroupsOutcome> DescribeGovernanceLaneGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceLaneGroupsRequest&, DescribeGovernanceLaneGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceLaneGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceNamespacesResponse> DescribeGovernanceNamespacesOutcome;
                typedef std::future<DescribeGovernanceNamespacesOutcome> DescribeGovernanceNamespacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceNamespacesRequest&, DescribeGovernanceNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceServiceContractVersionsResponse> DescribeGovernanceServiceContractVersionsOutcome;
                typedef std::future<DescribeGovernanceServiceContractVersionsOutcome> DescribeGovernanceServiceContractVersionsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceServiceContractVersionsRequest&, DescribeGovernanceServiceContractVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceServiceContractVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceServiceContractsResponse> DescribeGovernanceServiceContractsOutcome;
                typedef std::future<DescribeGovernanceServiceContractsOutcome> DescribeGovernanceServiceContractsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceServiceContractsRequest&, DescribeGovernanceServiceContractsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceServiceContractsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGovernanceServicesResponse> DescribeGovernanceServicesOutcome;
                typedef std::future<DescribeGovernanceServicesOutcome> DescribeGovernanceServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeGovernanceServicesRequest&, DescribeGovernanceServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGovernanceServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceTagInfosResponse> DescribeInstanceTagInfosOutcome;
                typedef std::future<DescribeInstanceTagInfosOutcome> DescribeInstanceTagInfosOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeInstanceTagInfosRequest&, DescribeInstanceTagInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceTagInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNacosReplicasResponse> DescribeNacosReplicasOutcome;
                typedef std::future<DescribeNacosReplicasOutcome> DescribeNacosReplicasOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeNacosReplicasRequest&, DescribeNacosReplicasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNacosReplicasAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNacosServerInterfacesResponse> DescribeNacosServerInterfacesOutcome;
                typedef std::future<DescribeNacosServerInterfacesOutcome> DescribeNacosServerInterfacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeNacosServerInterfacesRequest&, DescribeNacosServerInterfacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNacosServerInterfacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNativeGatewayServerGroupsResponse> DescribeNativeGatewayServerGroupsOutcome;
                typedef std::future<DescribeNativeGatewayServerGroupsOutcome> DescribeNativeGatewayServerGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeNativeGatewayServerGroupsRequest&, DescribeNativeGatewayServerGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNativeGatewayServerGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNativeGatewayServiceSourcesResponse> DescribeNativeGatewayServiceSourcesOutcome;
                typedef std::future<DescribeNativeGatewayServiceSourcesOutcome> DescribeNativeGatewayServiceSourcesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeNativeGatewayServiceSourcesRequest&, DescribeNativeGatewayServiceSourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNativeGatewayServiceSourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeOneCloudNativeAPIGatewayServiceResponse> DescribeOneCloudNativeAPIGatewayServiceOutcome;
                typedef std::future<DescribeOneCloudNativeAPIGatewayServiceOutcome> DescribeOneCloudNativeAPIGatewayServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeOneCloudNativeAPIGatewayServiceRequest&, DescribeOneCloudNativeAPIGatewayServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeOneCloudNativeAPIGatewayServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePublicAddressConfigResponse> DescribePublicAddressConfigOutcome;
                typedef std::future<DescribePublicAddressConfigOutcome> DescribePublicAddressConfigOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribePublicAddressConfigRequest&, DescribePublicAddressConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePublicAddressConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePublicNetworkResponse> DescribePublicNetworkOutcome;
                typedef std::future<DescribePublicNetworkOutcome> DescribePublicNetworkOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribePublicNetworkRequest&, DescribePublicNetworkOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePublicNetworkAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSREInstanceAccessAddressResponse> DescribeSREInstanceAccessAddressOutcome;
                typedef std::future<DescribeSREInstanceAccessAddressOutcome> DescribeSREInstanceAccessAddressOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeSREInstanceAccessAddressRequest&, DescribeSREInstanceAccessAddressOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSREInstanceAccessAddressAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSREInstancesResponse> DescribeSREInstancesOutcome;
                typedef std::future<DescribeSREInstancesOutcome> DescribeSREInstancesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeSREInstancesRequest&, DescribeSREInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSREInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUpstreamHealthCheckConfigResponse> DescribeUpstreamHealthCheckConfigOutcome;
                typedef std::future<DescribeUpstreamHealthCheckConfigOutcome> DescribeUpstreamHealthCheckConfigOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeUpstreamHealthCheckConfigRequest&, DescribeUpstreamHealthCheckConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUpstreamHealthCheckConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWafDomainsResponse> DescribeWafDomainsOutcome;
                typedef std::future<DescribeWafDomainsOutcome> DescribeWafDomainsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeWafDomainsRequest&, DescribeWafDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWafDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWafProtectionResponse> DescribeWafProtectionOutcome;
                typedef std::future<DescribeWafProtectionOutcome> DescribeWafProtectionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeWafProtectionRequest&, DescribeWafProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWafProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZookeeperReplicasResponse> DescribeZookeeperReplicasOutcome;
                typedef std::future<DescribeZookeeperReplicasOutcome> DescribeZookeeperReplicasOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeZookeeperReplicasRequest&, DescribeZookeeperReplicasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZookeeperReplicasAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZookeeperServerInterfacesResponse> DescribeZookeeperServerInterfacesOutcome;
                typedef std::future<DescribeZookeeperServerInterfacesOutcome> DescribeZookeeperServerInterfacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::DescribeZookeeperServerInterfacesRequest&, DescribeZookeeperServerInterfacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZookeeperServerInterfacesAsyncHandler;
                typedef Outcome<Core::Error, Model::ExportAIGWCustomGuardrailHitsResponse> ExportAIGWCustomGuardrailHitsOutcome;
                typedef std::future<ExportAIGWCustomGuardrailHitsOutcome> ExportAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ExportAIGWCustomGuardrailHitsRequest&, ExportAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExportAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWCustomGuardrailPolicyResponse> ModifyAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<ModifyAIGWCustomGuardrailPolicyOutcome> ModifyAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyAIGWCustomGuardrailPolicyRequest&, ModifyAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoScalerResourceStrategyResponse> ModifyAutoScalerResourceStrategyOutcome;
                typedef std::future<ModifyAutoScalerResourceStrategyOutcome> ModifyAutoScalerResourceStrategyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyAutoScalerResourceStrategyRequest&, ModifyAutoScalerResourceStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoScalerResourceStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayResponse> ModifyCloudNativeAPIGatewayOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayOutcome> ModifyCloudNativeAPIGatewayOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayRequest&, ModifyCloudNativeAPIGatewayOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayCanaryRuleResponse> ModifyCloudNativeAPIGatewayCanaryRuleOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayCanaryRuleOutcome> ModifyCloudNativeAPIGatewayCanaryRuleOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayCanaryRuleRequest&, ModifyCloudNativeAPIGatewayCanaryRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayCanaryRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayCertificateResponse> ModifyCloudNativeAPIGatewayCertificateOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayCertificateOutcome> ModifyCloudNativeAPIGatewayCertificateOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayCertificateRequest&, ModifyCloudNativeAPIGatewayCertificateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayCertificateAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerResponse> ModifyCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerOutcome> ModifyCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayConsumerRequest&, ModifyCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerGroupResponse> ModifyCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerGroupOutcome> ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest&, ModifyCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelAPIResponse> ModifyCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelAPIOutcome> ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest&, ModifyCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelServiceResponse> ModifyCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelServiceOutcome> ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest&, ModifyCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayRouteResponse> ModifyCloudNativeAPIGatewayRouteOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayRouteOutcome> ModifyCloudNativeAPIGatewayRouteOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayRouteRequest&, ModifyCloudNativeAPIGatewayRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayRouteRateLimitResponse> ModifyCloudNativeAPIGatewayRouteRateLimitOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayRouteRateLimitOutcome> ModifyCloudNativeAPIGatewayRouteRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayRouteRateLimitRequest&, ModifyCloudNativeAPIGatewayRouteRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayRouteRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewaySecretKeyStatusResponse> ModifyCloudNativeAPIGatewaySecretKeyStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewaySecretKeyStatusOutcome> ModifyCloudNativeAPIGatewaySecretKeyStatusOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewaySecretKeyStatusRequest&, ModifyCloudNativeAPIGatewaySecretKeyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewaySecretKeyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayServiceResponse> ModifyCloudNativeAPIGatewayServiceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayServiceOutcome> ModifyCloudNativeAPIGatewayServiceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayServiceRequest&, ModifyCloudNativeAPIGatewayServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayServiceRateLimitResponse> ModifyCloudNativeAPIGatewayServiceRateLimitOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayServiceRateLimitOutcome> ModifyCloudNativeAPIGatewayServiceRateLimitOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyCloudNativeAPIGatewayServiceRateLimitRequest&, ModifyCloudNativeAPIGatewayServiceRateLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayServiceRateLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConfigFileGroupResponse> ModifyConfigFileGroupOutcome;
                typedef std::future<ModifyConfigFileGroupOutcome> ModifyConfigFileGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyConfigFileGroupRequest&, ModifyConfigFileGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConfigFileGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConfigFilesResponse> ModifyConfigFilesOutcome;
                typedef std::future<ModifyConfigFilesOutcome> ModifyConfigFilesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyConfigFilesRequest&, ModifyConfigFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConfigFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConsoleNetworkResponse> ModifyConsoleNetworkOutcome;
                typedef std::future<ModifyConsoleNetworkOutcome> ModifyConsoleNetworkOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyConsoleNetworkRequest&, ModifyConsoleNetworkOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConsoleNetworkAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernanceAliasResponse> ModifyGovernanceAliasOutcome;
                typedef std::future<ModifyGovernanceAliasOutcome> ModifyGovernanceAliasOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyGovernanceAliasRequest&, ModifyGovernanceAliasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernanceAliasAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernanceInstancesResponse> ModifyGovernanceInstancesOutcome;
                typedef std::future<ModifyGovernanceInstancesOutcome> ModifyGovernanceInstancesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyGovernanceInstancesRequest&, ModifyGovernanceInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernanceInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernanceLaneGroupsResponse> ModifyGovernanceLaneGroupsOutcome;
                typedef std::future<ModifyGovernanceLaneGroupsOutcome> ModifyGovernanceLaneGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyGovernanceLaneGroupsRequest&, ModifyGovernanceLaneGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernanceLaneGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernanceNamespacesResponse> ModifyGovernanceNamespacesOutcome;
                typedef std::future<ModifyGovernanceNamespacesOutcome> ModifyGovernanceNamespacesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyGovernanceNamespacesRequest&, ModifyGovernanceNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernanceNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernanceServicesResponse> ModifyGovernanceServicesOutcome;
                typedef std::future<ModifyGovernanceServicesOutcome> ModifyGovernanceServicesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyGovernanceServicesRequest&, ModifyGovernanceServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernanceServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNativeGatewayServerGroupResponse> ModifyNativeGatewayServerGroupOutcome;
                typedef std::future<ModifyNativeGatewayServerGroupOutcome> ModifyNativeGatewayServerGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyNativeGatewayServerGroupRequest&, ModifyNativeGatewayServerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNativeGatewayServerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNativeGatewayServiceSourceResponse> ModifyNativeGatewayServiceSourceOutcome;
                typedef std::future<ModifyNativeGatewayServiceSourceOutcome> ModifyNativeGatewayServiceSourceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyNativeGatewayServiceSourceRequest&, ModifyNativeGatewayServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNativeGatewayServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNetworkAccessStrategyResponse> ModifyNetworkAccessStrategyOutcome;
                typedef std::future<ModifyNetworkAccessStrategyOutcome> ModifyNetworkAccessStrategyOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyNetworkAccessStrategyRequest&, ModifyNetworkAccessStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNetworkAccessStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNetworkBasicInfoResponse> ModifyNetworkBasicInfoOutcome;
                typedef std::future<ModifyNetworkBasicInfoOutcome> ModifyNetworkBasicInfoOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyNetworkBasicInfoRequest&, ModifyNetworkBasicInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNetworkBasicInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUpstreamNodeStatusResponse> ModifyUpstreamNodeStatusOutcome;
                typedef std::future<ModifyUpstreamNodeStatusOutcome> ModifyUpstreamNodeStatusOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::ModifyUpstreamNodeStatusRequest&, ModifyUpstreamNodeStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUpstreamNodeStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::OpenWafProtectionResponse> OpenWafProtectionOutcome;
                typedef std::future<OpenWafProtectionOutcome> OpenWafProtectionOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::OpenWafProtectionRequest&, OpenWafProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OpenWafProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::PublishConfigFilesResponse> PublishConfigFilesOutcome;
                typedef std::future<PublishConfigFilesOutcome> PublishConfigFilesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::PublishConfigFilesRequest&, PublishConfigFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PublishConfigFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest&, RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerInGroupResponse> RemoveCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerInGroupOutcome> RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest&, RemoveCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartSREInstanceResponse> RestartSREInstanceOutcome;
                typedef std::future<RestartSREInstanceOutcome> RestartSREInstanceOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::RestartSREInstanceRequest&, RestartSREInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartSREInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::RollbackConfigFileReleasesResponse> RollbackConfigFileReleasesOutcome;
                typedef std::future<RollbackConfigFileReleasesOutcome> RollbackConfigFileReleasesOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::RollbackConfigFileReleasesRequest&, RollbackConfigFileReleasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RollbackConfigFileReleasesAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindAutoScalerResourceStrategyFromGroupsResponse> UnbindAutoScalerResourceStrategyFromGroupsOutcome;
                typedef std::future<UnbindAutoScalerResourceStrategyFromGroupsOutcome> UnbindAutoScalerResourceStrategyFromGroupsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UnbindAutoScalerResourceStrategyFromGroupsRequest&, UnbindAutoScalerResourceStrategyFromGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindAutoScalerResourceStrategyFromGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateCloudNativeAPIGatewayCertificateInfoResponse> UpdateCloudNativeAPIGatewayCertificateInfoOutcome;
                typedef std::future<UpdateCloudNativeAPIGatewayCertificateInfoOutcome> UpdateCloudNativeAPIGatewayCertificateInfoOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UpdateCloudNativeAPIGatewayCertificateInfoRequest&, UpdateCloudNativeAPIGatewayCertificateInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateCloudNativeAPIGatewayCertificateInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateCloudNativeAPIGatewaySpecResponse> UpdateCloudNativeAPIGatewaySpecOutcome;
                typedef std::future<UpdateCloudNativeAPIGatewaySpecOutcome> UpdateCloudNativeAPIGatewaySpecOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UpdateCloudNativeAPIGatewaySpecRequest&, UpdateCloudNativeAPIGatewaySpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateCloudNativeAPIGatewaySpecAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateEngineInternetAccessResponse> UpdateEngineInternetAccessOutcome;
                typedef std::future<UpdateEngineInternetAccessOutcome> UpdateEngineInternetAccessOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UpdateEngineInternetAccessRequest&, UpdateEngineInternetAccessOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateEngineInternetAccessAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateUpstreamHealthCheckConfigResponse> UpdateUpstreamHealthCheckConfigOutcome;
                typedef std::future<UpdateUpstreamHealthCheckConfigOutcome> UpdateUpstreamHealthCheckConfigOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UpdateUpstreamHealthCheckConfigRequest&, UpdateUpstreamHealthCheckConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateUpstreamHealthCheckConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateUpstreamTargetsResponse> UpdateUpstreamTargetsOutcome;
                typedef std::future<UpdateUpstreamTargetsOutcome> UpdateUpstreamTargetsOutcomeCallable;
                typedef std::function<void(const TseClient*, const Model::UpdateUpstreamTargetsRequest&, UpdateUpstreamTargetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateUpstreamTargetsAsyncHandler;



                /**
                 *为资源（模型 API / MCP Server）添加消费者组授权。
                 * @param req AddCloudNativeAPIGatewayConsumerGroupAuthRequest
                 * @return AddCloudNativeAPIGatewayConsumerGroupAuthOutcome
                 */
                AddCloudNativeAPIGatewayConsumerGroupAuthOutcome AddCloudNativeAPIGatewayConsumerGroupAuth(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest &request);
                void AddCloudNativeAPIGatewayConsumerGroupAuthAsync(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable AddCloudNativeAPIGatewayConsumerGroupAuthCallable(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest& request);

                /**
                 *将消费者添加到消费者组。
                 * @param req AddCloudNativeAPIGatewayConsumerInGroupRequest
                 * @return AddCloudNativeAPIGatewayConsumerInGroupOutcome
                 */
                AddCloudNativeAPIGatewayConsumerInGroupOutcome AddCloudNativeAPIGatewayConsumerInGroup(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest &request);
                void AddCloudNativeAPIGatewayConsumerInGroupAsync(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest& request, const AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable AddCloudNativeAPIGatewayConsumerInGroupCallable(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest& request);

                /**
                 *弹性伸缩策略批量绑定网关分组
                 * @param req BindAutoScalerResourceStrategyToGroupsRequest
                 * @return BindAutoScalerResourceStrategyToGroupsOutcome
                 */
                BindAutoScalerResourceStrategyToGroupsOutcome BindAutoScalerResourceStrategyToGroups(const Model::BindAutoScalerResourceStrategyToGroupsRequest &request);
                void BindAutoScalerResourceStrategyToGroupsAsync(const Model::BindAutoScalerResourceStrategyToGroupsRequest& request, const BindAutoScalerResourceStrategyToGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindAutoScalerResourceStrategyToGroupsOutcomeCallable BindAutoScalerResourceStrategyToGroupsCallable(const Model::BindAutoScalerResourceStrategyToGroupsRequest& request);

                /**
                 *关闭 WAF 防护
                 * @param req CloseWafProtectionRequest
                 * @return CloseWafProtectionOutcome
                 */
                CloseWafProtectionOutcome CloseWafProtection(const Model::CloseWafProtectionRequest &request);
                void CloseWafProtectionAsync(const Model::CloseWafProtectionRequest& request, const CloseWafProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CloseWafProtectionOutcomeCallable CloseWafProtectionCallable(const Model::CloseWafProtectionRequest& request);

                /**
                 *创建自定义安全服务策略。支持按方向审核、外部鉴权、送审窗口与优先级。3.9.9 起每个资源每项能力合计最多绑定 50 条策略，PII 按日志和转发分别计数。相同资源与策略重复绑定不重复占用。超过上限返回 LimitExceeded.LimitExceeded。
                 * @param req CreateAIGWCustomGuardrailPolicyRequest
                 * @return CreateAIGWCustomGuardrailPolicyOutcome
                 */
                CreateAIGWCustomGuardrailPolicyOutcome CreateAIGWCustomGuardrailPolicy(const Model::CreateAIGWCustomGuardrailPolicyRequest &request);
                void CreateAIGWCustomGuardrailPolicyAsync(const Model::CreateAIGWCustomGuardrailPolicyRequest& request, const CreateAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWCustomGuardrailPolicyOutcomeCallable CreateAIGWCustomGuardrailPolicyCallable(const Model::CreateAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *创建弹性伸缩策略
                 * @param req CreateAutoScalerResourceStrategyRequest
                 * @return CreateAutoScalerResourceStrategyOutcome
                 */
                CreateAutoScalerResourceStrategyOutcome CreateAutoScalerResourceStrategy(const Model::CreateAutoScalerResourceStrategyRequest &request);
                void CreateAutoScalerResourceStrategyAsync(const Model::CreateAutoScalerResourceStrategyRequest& request, const CreateAutoScalerResourceStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAutoScalerResourceStrategyOutcomeCallable CreateAutoScalerResourceStrategyCallable(const Model::CreateAutoScalerResourceStrategyRequest& request);

                /**
                 *创建云原生API网关实例
                 * @param req CreateCloudNativeAPIGatewayRequest
                 * @return CreateCloudNativeAPIGatewayOutcome
                 */
                CreateCloudNativeAPIGatewayOutcome CreateCloudNativeAPIGateway(const Model::CreateCloudNativeAPIGatewayRequest &request);
                void CreateCloudNativeAPIGatewayAsync(const Model::CreateCloudNativeAPIGatewayRequest& request, const CreateCloudNativeAPIGatewayAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayOutcomeCallable CreateCloudNativeAPIGatewayCallable(const Model::CreateCloudNativeAPIGatewayRequest& request);

                /**
                 *创建云原生网关的灰度规则
                 * @param req CreateCloudNativeAPIGatewayCanaryRuleRequest
                 * @return CreateCloudNativeAPIGatewayCanaryRuleOutcome
                 */
                CreateCloudNativeAPIGatewayCanaryRuleOutcome CreateCloudNativeAPIGatewayCanaryRule(const Model::CreateCloudNativeAPIGatewayCanaryRuleRequest &request);
                void CreateCloudNativeAPIGatewayCanaryRuleAsync(const Model::CreateCloudNativeAPIGatewayCanaryRuleRequest& request, const CreateCloudNativeAPIGatewayCanaryRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayCanaryRuleOutcomeCallable CreateCloudNativeAPIGatewayCanaryRuleCallable(const Model::CreateCloudNativeAPIGatewayCanaryRuleRequest& request);

                /**
                 *创建云原生网关证书
                 * @param req CreateCloudNativeAPIGatewayCertificateRequest
                 * @return CreateCloudNativeAPIGatewayCertificateOutcome
                 */
                CreateCloudNativeAPIGatewayCertificateOutcome CreateCloudNativeAPIGatewayCertificate(const Model::CreateCloudNativeAPIGatewayCertificateRequest &request);
                void CreateCloudNativeAPIGatewayCertificateAsync(const Model::CreateCloudNativeAPIGatewayCertificateRequest& request, const CreateCloudNativeAPIGatewayCertificateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayCertificateOutcomeCallable CreateCloudNativeAPIGatewayCertificateCallable(const Model::CreateCloudNativeAPIGatewayCertificateRequest& request);

                /**
                 *创建AI网关消费者。
【消费者 API Key 有效期 v1.0.7】SecretBindType=AutoGenerate 时 AutoSecretKey 支持可选 Validity，期限规则与单条创建一致。Explicit Existing/None 禁止传 AutoSecretKey；省略 SecretBindType 沿用旧绑定推断，不处理 AutoSecretKey。返回 ID 为消费者 ID，不是密钥 ID。
                 * @param req CreateCloudNativeAPIGatewayConsumerRequest
                 * @return CreateCloudNativeAPIGatewayConsumerOutcome
                 */
                CreateCloudNativeAPIGatewayConsumerOutcome CreateCloudNativeAPIGatewayConsumer(const Model::CreateCloudNativeAPIGatewayConsumerRequest &request);
                void CreateCloudNativeAPIGatewayConsumerAsync(const Model::CreateCloudNativeAPIGatewayConsumerRequest& request, const CreateCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayConsumerOutcomeCallable CreateCloudNativeAPIGatewayConsumerCallable(const Model::CreateCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *创建消费者组。
                 * @param req CreateCloudNativeAPIGatewayConsumerGroupRequest
                 * @return CreateCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                CreateCloudNativeAPIGatewayConsumerGroupOutcome CreateCloudNativeAPIGatewayConsumerGroup(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest &request);
                void CreateCloudNativeAPIGatewayConsumerGroupAsync(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest& request, const CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable CreateCloudNativeAPIGatewayConsumerGroupCallable(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *创建 LLM 模型 API。AUTO 智能路由可通过 ModelServiceRoute.AutoRouteConfig.CompressionEnabled 开启智能压缩，要求 Chat 场景、网关不低于 3.9.9 且具备上下文压缩能力。CompressionStatus、CompressionError 为只读查询字段，提交时忽略。敏感信息路由可通过 SensitiveWordRoute.PolicyIds 引用已启用且覆盖该模型 API 的内容安全策略。
                 * @param req CreateCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelAPIOutcome CreateCloudNativeAPIGatewayLLMModelAPI(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelAPIAsync(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest& request, const CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CreateCloudNativeAPIGatewayLLMModelAPICallable(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *创建指定网关实例内的 LLM 模型服务。同一网关下 Name 唯一。可为明确请求 gzip 的供应商选择是否关闭上游压缩协商。
                 * @param req CreateCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelServiceOutcome CreateCloudNativeAPIGatewayLLMModelService(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelServiceAsync(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request, const CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CreateCloudNativeAPIGatewayLLMModelServiceCallable(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *创建公网网络配置
                 * @param req CreateCloudNativeAPIGatewayPublicNetworkRequest
                 * @return CreateCloudNativeAPIGatewayPublicNetworkOutcome
                 */
                CreateCloudNativeAPIGatewayPublicNetworkOutcome CreateCloudNativeAPIGatewayPublicNetwork(const Model::CreateCloudNativeAPIGatewayPublicNetworkRequest &request);
                void CreateCloudNativeAPIGatewayPublicNetworkAsync(const Model::CreateCloudNativeAPIGatewayPublicNetworkRequest& request, const CreateCloudNativeAPIGatewayPublicNetworkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayPublicNetworkOutcomeCallable CreateCloudNativeAPIGatewayPublicNetworkCallable(const Model::CreateCloudNativeAPIGatewayPublicNetworkRequest& request);

                /**
                 *创建云原生网关路由
                 * @param req CreateCloudNativeAPIGatewayRouteRequest
                 * @return CreateCloudNativeAPIGatewayRouteOutcome
                 */
                CreateCloudNativeAPIGatewayRouteOutcome CreateCloudNativeAPIGatewayRoute(const Model::CreateCloudNativeAPIGatewayRouteRequest &request);
                void CreateCloudNativeAPIGatewayRouteAsync(const Model::CreateCloudNativeAPIGatewayRouteRequest& request, const CreateCloudNativeAPIGatewayRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayRouteOutcomeCallable CreateCloudNativeAPIGatewayRouteCallable(const Model::CreateCloudNativeAPIGatewayRouteRequest& request);

                /**
                 *创建云原生网关限流插件(路由)
                 * @param req CreateCloudNativeAPIGatewayRouteRateLimitRequest
                 * @return CreateCloudNativeAPIGatewayRouteRateLimitOutcome
                 */
                CreateCloudNativeAPIGatewayRouteRateLimitOutcome CreateCloudNativeAPIGatewayRouteRateLimit(const Model::CreateCloudNativeAPIGatewayRouteRateLimitRequest &request);
                void CreateCloudNativeAPIGatewayRouteRateLimitAsync(const Model::CreateCloudNativeAPIGatewayRouteRateLimitRequest& request, const CreateCloudNativeAPIGatewayRouteRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayRouteRateLimitOutcomeCallable CreateCloudNativeAPIGatewayRouteRateLimitCallable(const Model::CreateCloudNativeAPIGatewayRouteRateLimitRequest& request);

                /**
                 *创建消费者密钥。
【消费者批量自动分配 API Key｜修改：内部并发/配额逻辑，字段不变】消费者密钥单条创建在事务中使用与批量预留相同的实例写锁，配额检查使用当前锁定读，避免单条与批量并发绕过配额。仍是单条创建；原 GenerateType、请求字段、既有配额错误语义及 Result.Success/ID 不变，不增加 ConsumerIds/ClientToken。
【消费者 API Key 有效期 v1.0.7】私有消费者 ApiKey 新增可选 Validity。网关版本 >=3.9.9 省略时默认 90 个自然日、Asia/Shanghai；显式 Permanent 表示永久，旧版本省略保持永久、显式传入拒绝。System 新 Key 初始化一次性明文展示机会；Custom/KMS 不授予展示机会。有限期 KMS 依赖服务端同步能力。
                 * @param req CreateCloudNativeAPIGatewaySecretKeyRequest
                 * @return CreateCloudNativeAPIGatewaySecretKeyOutcome
                 */
                CreateCloudNativeAPIGatewaySecretKeyOutcome CreateCloudNativeAPIGatewaySecretKey(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest &request);
                void CreateCloudNativeAPIGatewaySecretKeyAsync(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest& request, const CreateCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable CreateCloudNativeAPIGatewaySecretKeyCallable(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *创建云原生网关服务
                 * @param req CreateCloudNativeAPIGatewayServiceRequest
                 * @return CreateCloudNativeAPIGatewayServiceOutcome
                 */
                CreateCloudNativeAPIGatewayServiceOutcome CreateCloudNativeAPIGatewayService(const Model::CreateCloudNativeAPIGatewayServiceRequest &request);
                void CreateCloudNativeAPIGatewayServiceAsync(const Model::CreateCloudNativeAPIGatewayServiceRequest& request, const CreateCloudNativeAPIGatewayServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayServiceOutcomeCallable CreateCloudNativeAPIGatewayServiceCallable(const Model::CreateCloudNativeAPIGatewayServiceRequest& request);

                /**
                 *创建云原生网关限流插件(服务)
                 * @param req CreateCloudNativeAPIGatewayServiceRateLimitRequest
                 * @return CreateCloudNativeAPIGatewayServiceRateLimitOutcome
                 */
                CreateCloudNativeAPIGatewayServiceRateLimitOutcome CreateCloudNativeAPIGatewayServiceRateLimit(const Model::CreateCloudNativeAPIGatewayServiceRateLimitRequest &request);
                void CreateCloudNativeAPIGatewayServiceRateLimitAsync(const Model::CreateCloudNativeAPIGatewayServiceRateLimitRequest& request, const CreateCloudNativeAPIGatewayServiceRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayServiceRateLimitOutcomeCallable CreateCloudNativeAPIGatewayServiceRateLimitCallable(const Model::CreateCloudNativeAPIGatewayServiceRateLimitRequest& request);

                /**
                 *创建配置文件
                 * @param req CreateConfigFileRequest
                 * @return CreateConfigFileOutcome
                 */
                CreateConfigFileOutcome CreateConfigFile(const Model::CreateConfigFileRequest &request);
                void CreateConfigFileAsync(const Model::CreateConfigFileRequest& request, const CreateConfigFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConfigFileOutcomeCallable CreateConfigFileCallable(const Model::CreateConfigFileRequest& request);

                /**
                 *创建服务治理中心配置文件组
                 * @param req CreateConfigFileGroupRequest
                 * @return CreateConfigFileGroupOutcome
                 */
                CreateConfigFileGroupOutcome CreateConfigFileGroup(const Model::CreateConfigFileGroupRequest &request);
                void CreateConfigFileGroupAsync(const Model::CreateConfigFileGroupRequest& request, const CreateConfigFileGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConfigFileGroupOutcomeCallable CreateConfigFileGroupCallable(const Model::CreateConfigFileGroupRequest& request);

                /**
                 *创建引擎实例
                 * @param req CreateEngineRequest
                 * @return CreateEngineOutcome
                 */
                CreateEngineOutcome CreateEngine(const Model::CreateEngineRequest &request);
                void CreateEngineAsync(const Model::CreateEngineRequest& request, const CreateEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEngineOutcomeCallable CreateEngineCallable(const Model::CreateEngineRequest& request);

                /**
                 *创建治理中心服务别名
                 * @param req CreateGovernanceAliasRequest
                 * @return CreateGovernanceAliasOutcome
                 */
                CreateGovernanceAliasOutcome CreateGovernanceAlias(const Model::CreateGovernanceAliasRequest &request);
                void CreateGovernanceAliasAsync(const Model::CreateGovernanceAliasRequest& request, const CreateGovernanceAliasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGovernanceAliasOutcomeCallable CreateGovernanceAliasCallable(const Model::CreateGovernanceAliasRequest& request);

                /**
                 *创建服务实例
                 * @param req CreateGovernanceInstancesRequest
                 * @return CreateGovernanceInstancesOutcome
                 */
                CreateGovernanceInstancesOutcome CreateGovernanceInstances(const Model::CreateGovernanceInstancesRequest &request);
                void CreateGovernanceInstancesAsync(const Model::CreateGovernanceInstancesRequest& request, const CreateGovernanceInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGovernanceInstancesOutcomeCallable CreateGovernanceInstancesCallable(const Model::CreateGovernanceInstancesRequest& request);

                /**
                 *创建泳道组
                 * @param req CreateGovernanceLaneGroupsRequest
                 * @return CreateGovernanceLaneGroupsOutcome
                 */
                CreateGovernanceLaneGroupsOutcome CreateGovernanceLaneGroups(const Model::CreateGovernanceLaneGroupsRequest &request);
                void CreateGovernanceLaneGroupsAsync(const Model::CreateGovernanceLaneGroupsRequest& request, const CreateGovernanceLaneGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGovernanceLaneGroupsOutcomeCallable CreateGovernanceLaneGroupsCallable(const Model::CreateGovernanceLaneGroupsRequest& request);

                /**
                 *创建治理中心命名空间
                 * @param req CreateGovernanceNamespacesRequest
                 * @return CreateGovernanceNamespacesOutcome
                 */
                CreateGovernanceNamespacesOutcome CreateGovernanceNamespaces(const Model::CreateGovernanceNamespacesRequest &request);
                void CreateGovernanceNamespacesAsync(const Model::CreateGovernanceNamespacesRequest& request, const CreateGovernanceNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGovernanceNamespacesOutcomeCallable CreateGovernanceNamespacesCallable(const Model::CreateGovernanceNamespacesRequest& request);

                /**
                 *创建治理中心服务
                 * @param req CreateGovernanceServicesRequest
                 * @return CreateGovernanceServicesOutcome
                 */
                CreateGovernanceServicesOutcome CreateGovernanceServices(const Model::CreateGovernanceServicesRequest &request);
                void CreateGovernanceServicesAsync(const Model::CreateGovernanceServicesRequest& request, const CreateGovernanceServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGovernanceServicesOutcomeCallable CreateGovernanceServicesCallable(const Model::CreateGovernanceServicesRequest& request);

                /**
                 *创建云原生网关引擎分组
                 * @param req CreateNativeGatewayServerGroupRequest
                 * @return CreateNativeGatewayServerGroupOutcome
                 */
                CreateNativeGatewayServerGroupOutcome CreateNativeGatewayServerGroup(const Model::CreateNativeGatewayServerGroupRequest &request);
                void CreateNativeGatewayServerGroupAsync(const Model::CreateNativeGatewayServerGroupRequest& request, const CreateNativeGatewayServerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNativeGatewayServerGroupOutcomeCallable CreateNativeGatewayServerGroupCallable(const Model::CreateNativeGatewayServerGroupRequest& request);

                /**
                 *创建网关服务来源
                 * @param req CreateNativeGatewayServiceSourceRequest
                 * @return CreateNativeGatewayServiceSourceOutcome
                 */
                CreateNativeGatewayServiceSourceOutcome CreateNativeGatewayServiceSource(const Model::CreateNativeGatewayServiceSourceRequest &request);
                void CreateNativeGatewayServiceSourceAsync(const Model::CreateNativeGatewayServiceSourceRequest& request, const CreateNativeGatewayServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNativeGatewayServiceSourceOutcomeCallable CreateNativeGatewayServiceSourceCallable(const Model::CreateNativeGatewayServiceSourceRequest& request);

                /**
                 *创建或编辑云原生网关跨域配置
                 * @param req CreateOrModifyCloudNativeAPIGatewayCORSRequest
                 * @return CreateOrModifyCloudNativeAPIGatewayCORSOutcome
                 */
                CreateOrModifyCloudNativeAPIGatewayCORSOutcome CreateOrModifyCloudNativeAPIGatewayCORS(const Model::CreateOrModifyCloudNativeAPIGatewayCORSRequest &request);
                void CreateOrModifyCloudNativeAPIGatewayCORSAsync(const Model::CreateOrModifyCloudNativeAPIGatewayCORSRequest& request, const CreateOrModifyCloudNativeAPIGatewayCORSAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateOrModifyCloudNativeAPIGatewayCORSOutcomeCallable CreateOrModifyCloudNativeAPIGatewayCORSCallable(const Model::CreateOrModifyCloudNativeAPIGatewayCORSRequest& request);

                /**
                 *创建或编辑云原生网关访问控制
                 * @param req CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest
                 * @return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome CreateOrModifyCloudNativeAPIGatewayIPRestriction(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest &request);
                void CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsync(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request, const CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable CreateOrModifyCloudNativeAPIGatewayIPRestrictionCallable(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *创建或更新配置文件并发布配置
                 * @param req CreateOrUpdateConfigFileAndReleaseRequest
                 * @return CreateOrUpdateConfigFileAndReleaseOutcome
                 */
                CreateOrUpdateConfigFileAndReleaseOutcome CreateOrUpdateConfigFileAndRelease(const Model::CreateOrUpdateConfigFileAndReleaseRequest &request);
                void CreateOrUpdateConfigFileAndReleaseAsync(const Model::CreateOrUpdateConfigFileAndReleaseRequest& request, const CreateOrUpdateConfigFileAndReleaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateOrUpdateConfigFileAndReleaseOutcomeCallable CreateOrUpdateConfigFileAndReleaseCallable(const Model::CreateOrUpdateConfigFileAndReleaseRequest& request);

                /**
                 *新建 WAF 防护域名
                 * @param req CreateWafDomainsRequest
                 * @return CreateWafDomainsOutcome
                 */
                CreateWafDomainsOutcome CreateWafDomains(const Model::CreateWafDomainsRequest &request);
                void CreateWafDomainsAsync(const Model::CreateWafDomainsRequest& request, const CreateWafDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWafDomainsOutcomeCallable CreateWafDomainsCallable(const Model::CreateWafDomainsRequest& request);

                /**
                 *先清理该策略的 Route 插件投影，再删除策略和绑定。清理失败返回 Result.Success=false，保留策略供排障后重试；不删除绑定的模型、MCP、Agent 或审核引擎服务。网关需满足最低版本 3.9.6，且已安装、启用并加载 cngw-ai-custom-guardrail。创建、修改、删除要求网关处于稳定 Running 状态，升级/回滚/撤销升级期间不能修改策略。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DeleteAIGWCustomGuardrailPolicyRequest
                 * @return DeleteAIGWCustomGuardrailPolicyOutcome
                 */
                DeleteAIGWCustomGuardrailPolicyOutcome DeleteAIGWCustomGuardrailPolicy(const Model::DeleteAIGWCustomGuardrailPolicyRequest &request);
                void DeleteAIGWCustomGuardrailPolicyAsync(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request, const DeleteAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWCustomGuardrailPolicyOutcomeCallable DeleteAIGWCustomGuardrailPolicyCallable(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *删除弹性伸缩策略
                 * @param req DeleteAutoScalerResourceStrategyRequest
                 * @return DeleteAutoScalerResourceStrategyOutcome
                 */
                DeleteAutoScalerResourceStrategyOutcome DeleteAutoScalerResourceStrategy(const Model::DeleteAutoScalerResourceStrategyRequest &request);
                void DeleteAutoScalerResourceStrategyAsync(const Model::DeleteAutoScalerResourceStrategyRequest& request, const DeleteAutoScalerResourceStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAutoScalerResourceStrategyOutcomeCallable DeleteAutoScalerResourceStrategyCallable(const Model::DeleteAutoScalerResourceStrategyRequest& request);

                /**
                 *删除云原生API网关实例
                 * @param req DeleteCloudNativeAPIGatewayRequest
                 * @return DeleteCloudNativeAPIGatewayOutcome
                 */
                DeleteCloudNativeAPIGatewayOutcome DeleteCloudNativeAPIGateway(const Model::DeleteCloudNativeAPIGatewayRequest &request);
                void DeleteCloudNativeAPIGatewayAsync(const Model::DeleteCloudNativeAPIGatewayRequest& request, const DeleteCloudNativeAPIGatewayAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayOutcomeCallable DeleteCloudNativeAPIGatewayCallable(const Model::DeleteCloudNativeAPIGatewayRequest& request);

                /**
                 *删除云原生网关跨域插件
                 * @param req DeleteCloudNativeAPIGatewayCORSRequest
                 * @return DeleteCloudNativeAPIGatewayCORSOutcome
                 */
                DeleteCloudNativeAPIGatewayCORSOutcome DeleteCloudNativeAPIGatewayCORS(const Model::DeleteCloudNativeAPIGatewayCORSRequest &request);
                void DeleteCloudNativeAPIGatewayCORSAsync(const Model::DeleteCloudNativeAPIGatewayCORSRequest& request, const DeleteCloudNativeAPIGatewayCORSAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayCORSOutcomeCallable DeleteCloudNativeAPIGatewayCORSCallable(const Model::DeleteCloudNativeAPIGatewayCORSRequest& request);

                /**
                 *删除云原生网关的灰度规则
                 * @param req DeleteCloudNativeAPIGatewayCanaryRuleRequest
                 * @return DeleteCloudNativeAPIGatewayCanaryRuleOutcome
                 */
                DeleteCloudNativeAPIGatewayCanaryRuleOutcome DeleteCloudNativeAPIGatewayCanaryRule(const Model::DeleteCloudNativeAPIGatewayCanaryRuleRequest &request);
                void DeleteCloudNativeAPIGatewayCanaryRuleAsync(const Model::DeleteCloudNativeAPIGatewayCanaryRuleRequest& request, const DeleteCloudNativeAPIGatewayCanaryRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayCanaryRuleOutcomeCallable DeleteCloudNativeAPIGatewayCanaryRuleCallable(const Model::DeleteCloudNativeAPIGatewayCanaryRuleRequest& request);

                /**
                 *删除云原生网关证书
                 * @param req DeleteCloudNativeAPIGatewayCertificateRequest
                 * @return DeleteCloudNativeAPIGatewayCertificateOutcome
                 */
                DeleteCloudNativeAPIGatewayCertificateOutcome DeleteCloudNativeAPIGatewayCertificate(const Model::DeleteCloudNativeAPIGatewayCertificateRequest &request);
                void DeleteCloudNativeAPIGatewayCertificateAsync(const Model::DeleteCloudNativeAPIGatewayCertificateRequest& request, const DeleteCloudNativeAPIGatewayCertificateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayCertificateOutcomeCallable DeleteCloudNativeAPIGatewayCertificateCallable(const Model::DeleteCloudNativeAPIGatewayCertificateRequest& request);

                /**
                 *删除消费者（被绑定到消费者组/密钥时需先解绑）。
                 * @param req DeleteCloudNativeAPIGatewayConsumerRequest
                 * @return DeleteCloudNativeAPIGatewayConsumerOutcome
                 */
                DeleteCloudNativeAPIGatewayConsumerOutcome DeleteCloudNativeAPIGatewayConsumer(const Model::DeleteCloudNativeAPIGatewayConsumerRequest &request);
                void DeleteCloudNativeAPIGatewayConsumerAsync(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request, const DeleteCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayConsumerOutcomeCallable DeleteCloudNativeAPIGatewayConsumerCallable(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *删除消费者组（被授权资源占用时返回 CheckItems）。
                 * @param req DeleteCloudNativeAPIGatewayConsumerGroupRequest
                 * @return DeleteCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                DeleteCloudNativeAPIGatewayConsumerGroupOutcome DeleteCloudNativeAPIGatewayConsumerGroup(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest &request);
                void DeleteCloudNativeAPIGatewayConsumerGroupAsync(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest& request, const DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable DeleteCloudNativeAPIGatewayConsumerGroupCallable(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *删除云原生网关访问控制
                 * @param req DeleteCloudNativeAPIGatewayIPRestrictionRequest
                 * @return DeleteCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                DeleteCloudNativeAPIGatewayIPRestrictionOutcome DeleteCloudNativeAPIGatewayIPRestriction(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest &request);
                void DeleteCloudNativeAPIGatewayIPRestrictionAsync(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest& request, const DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable DeleteCloudNativeAPIGatewayIPRestrictionCallable(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *删除 LLM 模型 API。
                 * @param req DeleteCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcome DeleteCloudNativeAPIGatewayLLMModelAPI(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelAPIAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request, const DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelAPICallable(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *删除 LLM 模型服务（被模型 API 绑定时需先解绑）。
                 * @param req DeleteCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcome DeleteCloudNativeAPIGatewayLLMModelService(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelServiceAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelServiceCallable(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *删除公网网络配置
                 * @param req DeleteCloudNativeAPIGatewayPublicNetworkRequest
                 * @return DeleteCloudNativeAPIGatewayPublicNetworkOutcome
                 */
                DeleteCloudNativeAPIGatewayPublicNetworkOutcome DeleteCloudNativeAPIGatewayPublicNetwork(const Model::DeleteCloudNativeAPIGatewayPublicNetworkRequest &request);
                void DeleteCloudNativeAPIGatewayPublicNetworkAsync(const Model::DeleteCloudNativeAPIGatewayPublicNetworkRequest& request, const DeleteCloudNativeAPIGatewayPublicNetworkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayPublicNetworkOutcomeCallable DeleteCloudNativeAPIGatewayPublicNetworkCallable(const Model::DeleteCloudNativeAPIGatewayPublicNetworkRequest& request);

                /**
                 *删除云原生网关路由
                 * @param req DeleteCloudNativeAPIGatewayRouteRequest
                 * @return DeleteCloudNativeAPIGatewayRouteOutcome
                 */
                DeleteCloudNativeAPIGatewayRouteOutcome DeleteCloudNativeAPIGatewayRoute(const Model::DeleteCloudNativeAPIGatewayRouteRequest &request);
                void DeleteCloudNativeAPIGatewayRouteAsync(const Model::DeleteCloudNativeAPIGatewayRouteRequest& request, const DeleteCloudNativeAPIGatewayRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayRouteOutcomeCallable DeleteCloudNativeAPIGatewayRouteCallable(const Model::DeleteCloudNativeAPIGatewayRouteRequest& request);

                /**
                 *删除云原生网关的限流插件(路由)
                 * @param req DeleteCloudNativeAPIGatewayRouteRateLimitRequest
                 * @return DeleteCloudNativeAPIGatewayRouteRateLimitOutcome
                 */
                DeleteCloudNativeAPIGatewayRouteRateLimitOutcome DeleteCloudNativeAPIGatewayRouteRateLimit(const Model::DeleteCloudNativeAPIGatewayRouteRateLimitRequest &request);
                void DeleteCloudNativeAPIGatewayRouteRateLimitAsync(const Model::DeleteCloudNativeAPIGatewayRouteRateLimitRequest& request, const DeleteCloudNativeAPIGatewayRouteRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayRouteRateLimitOutcomeCallable DeleteCloudNativeAPIGatewayRouteRateLimitCallable(const Model::DeleteCloudNativeAPIGatewayRouteRateLimitRequest& request);

                /**
                 *删除消费者密钥（被绑定时需先解绑）。
【消费者批量自动分配 API Key｜修改：新增未完成批次保护，字段不变】目标密钥属于批次且对应项处于 Pending/Running/Reconciling 时，删除返回 OperationDenied.BatchKeyPending。完成后仍执行原绑定/依赖删除检查；原 GatewayId/SecretKeyId 不变，成功不新增业务 Result。删除已生成密钥不改写批次历史成功，
【消费者 API Key 有效期 v1.0.7】删除私有消费者 ApiKey 后取消尚未发布的临期提醒；不重置一次性明文展示状态。批次历史成功不改写；批次查询仅脱敏，IncludeSecretValues=true 已停用。
                 * @param req DeleteCloudNativeAPIGatewaySecretKeyRequest
                 * @return DeleteCloudNativeAPIGatewaySecretKeyOutcome
                 */
                DeleteCloudNativeAPIGatewaySecretKeyOutcome DeleteCloudNativeAPIGatewaySecretKey(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest &request);
                void DeleteCloudNativeAPIGatewaySecretKeyAsync(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest& request, const DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable DeleteCloudNativeAPIGatewaySecretKeyCallable(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *删除云原生网关服务
                 * @param req DeleteCloudNativeAPIGatewayServiceRequest
                 * @return DeleteCloudNativeAPIGatewayServiceOutcome
                 */
                DeleteCloudNativeAPIGatewayServiceOutcome DeleteCloudNativeAPIGatewayService(const Model::DeleteCloudNativeAPIGatewayServiceRequest &request);
                void DeleteCloudNativeAPIGatewayServiceAsync(const Model::DeleteCloudNativeAPIGatewayServiceRequest& request, const DeleteCloudNativeAPIGatewayServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayServiceOutcomeCallable DeleteCloudNativeAPIGatewayServiceCallable(const Model::DeleteCloudNativeAPIGatewayServiceRequest& request);

                /**
                 *删除云原生网关的限流插件(服务)
                 * @param req DeleteCloudNativeAPIGatewayServiceRateLimitRequest
                 * @return DeleteCloudNativeAPIGatewayServiceRateLimitOutcome
                 */
                DeleteCloudNativeAPIGatewayServiceRateLimitOutcome DeleteCloudNativeAPIGatewayServiceRateLimit(const Model::DeleteCloudNativeAPIGatewayServiceRateLimitRequest &request);
                void DeleteCloudNativeAPIGatewayServiceRateLimitAsync(const Model::DeleteCloudNativeAPIGatewayServiceRateLimitRequest& request, const DeleteCloudNativeAPIGatewayServiceRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayServiceRateLimitOutcomeCallable DeleteCloudNativeAPIGatewayServiceRateLimitCallable(const Model::DeleteCloudNativeAPIGatewayServiceRateLimitRequest& request);

                /**
                 *删除配置文件分组
                 * @param req DeleteConfigFileGroupRequest
                 * @return DeleteConfigFileGroupOutcome
                 */
                DeleteConfigFileGroupOutcome DeleteConfigFileGroup(const Model::DeleteConfigFileGroupRequest &request);
                void DeleteConfigFileGroupAsync(const Model::DeleteConfigFileGroupRequest& request, const DeleteConfigFileGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigFileGroupOutcomeCallable DeleteConfigFileGroupCallable(const Model::DeleteConfigFileGroupRequest& request);

                /**
                 *删除配置发布
                 * @param req DeleteConfigFileReleasesRequest
                 * @return DeleteConfigFileReleasesOutcome
                 */
                DeleteConfigFileReleasesOutcome DeleteConfigFileReleases(const Model::DeleteConfigFileReleasesRequest &request);
                void DeleteConfigFileReleasesAsync(const Model::DeleteConfigFileReleasesRequest& request, const DeleteConfigFileReleasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigFileReleasesOutcomeCallable DeleteConfigFileReleasesCallable(const Model::DeleteConfigFileReleasesRequest& request);

                /**
                 *删除配置文件
                 * @param req DeleteConfigFilesRequest
                 * @return DeleteConfigFilesOutcome
                 */
                DeleteConfigFilesOutcome DeleteConfigFiles(const Model::DeleteConfigFilesRequest &request);
                void DeleteConfigFilesAsync(const Model::DeleteConfigFilesRequest& request, const DeleteConfigFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigFilesOutcomeCallable DeleteConfigFilesCallable(const Model::DeleteConfigFilesRequest& request);

                /**
                 *删除引擎实例
                 * @param req DeleteEngineRequest
                 * @return DeleteEngineOutcome
                 */
                DeleteEngineOutcome DeleteEngine(const Model::DeleteEngineRequest &request);
                void DeleteEngineAsync(const Model::DeleteEngineRequest& request, const DeleteEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEngineOutcomeCallable DeleteEngineCallable(const Model::DeleteEngineRequest& request);

                /**
                 *删除治理中心服务别名
                 * @param req DeleteGovernanceAliasesRequest
                 * @return DeleteGovernanceAliasesOutcome
                 */
                DeleteGovernanceAliasesOutcome DeleteGovernanceAliases(const Model::DeleteGovernanceAliasesRequest &request);
                void DeleteGovernanceAliasesAsync(const Model::DeleteGovernanceAliasesRequest& request, const DeleteGovernanceAliasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceAliasesOutcomeCallable DeleteGovernanceAliasesCallable(const Model::DeleteGovernanceAliasesRequest& request);

                /**
                 *删除服务实例
                 * @param req DeleteGovernanceInstancesRequest
                 * @return DeleteGovernanceInstancesOutcome
                 */
                DeleteGovernanceInstancesOutcome DeleteGovernanceInstances(const Model::DeleteGovernanceInstancesRequest &request);
                void DeleteGovernanceInstancesAsync(const Model::DeleteGovernanceInstancesRequest& request, const DeleteGovernanceInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceInstancesOutcomeCallable DeleteGovernanceInstancesCallable(const Model::DeleteGovernanceInstancesRequest& request);

                /**
                 *删除治理中心服务实例
                 * @param req DeleteGovernanceInstancesByHostRequest
                 * @return DeleteGovernanceInstancesByHostOutcome
                 */
                DeleteGovernanceInstancesByHostOutcome DeleteGovernanceInstancesByHost(const Model::DeleteGovernanceInstancesByHostRequest &request);
                void DeleteGovernanceInstancesByHostAsync(const Model::DeleteGovernanceInstancesByHostRequest& request, const DeleteGovernanceInstancesByHostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceInstancesByHostOutcomeCallable DeleteGovernanceInstancesByHostCallable(const Model::DeleteGovernanceInstancesByHostRequest& request);

                /**
                 *删除泳道组
                 * @param req DeleteGovernanceLaneGroupsRequest
                 * @return DeleteGovernanceLaneGroupsOutcome
                 */
                DeleteGovernanceLaneGroupsOutcome DeleteGovernanceLaneGroups(const Model::DeleteGovernanceLaneGroupsRequest &request);
                void DeleteGovernanceLaneGroupsAsync(const Model::DeleteGovernanceLaneGroupsRequest& request, const DeleteGovernanceLaneGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceLaneGroupsOutcomeCallable DeleteGovernanceLaneGroupsCallable(const Model::DeleteGovernanceLaneGroupsRequest& request);

                /**
                 *删除治理中心命名空间
                 * @param req DeleteGovernanceNamespacesRequest
                 * @return DeleteGovernanceNamespacesOutcome
                 */
                DeleteGovernanceNamespacesOutcome DeleteGovernanceNamespaces(const Model::DeleteGovernanceNamespacesRequest &request);
                void DeleteGovernanceNamespacesAsync(const Model::DeleteGovernanceNamespacesRequest& request, const DeleteGovernanceNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceNamespacesOutcomeCallable DeleteGovernanceNamespacesCallable(const Model::DeleteGovernanceNamespacesRequest& request);

                /**
                 *删除治理中心服务
                 * @param req DeleteGovernanceServicesRequest
                 * @return DeleteGovernanceServicesOutcome
                 */
                DeleteGovernanceServicesOutcome DeleteGovernanceServices(const Model::DeleteGovernanceServicesRequest &request);
                void DeleteGovernanceServicesAsync(const Model::DeleteGovernanceServicesRequest& request, const DeleteGovernanceServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGovernanceServicesOutcomeCallable DeleteGovernanceServicesCallable(const Model::DeleteGovernanceServicesRequest& request);

                /**
                 *删除网关实例分组
                 * @param req DeleteNativeGatewayServerGroupRequest
                 * @return DeleteNativeGatewayServerGroupOutcome
                 */
                DeleteNativeGatewayServerGroupOutcome DeleteNativeGatewayServerGroup(const Model::DeleteNativeGatewayServerGroupRequest &request);
                void DeleteNativeGatewayServerGroupAsync(const Model::DeleteNativeGatewayServerGroupRequest& request, const DeleteNativeGatewayServerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNativeGatewayServerGroupOutcomeCallable DeleteNativeGatewayServerGroupCallable(const Model::DeleteNativeGatewayServerGroupRequest& request);

                /**
                 *删除网关服务来源实例
                 * @param req DeleteNativeGatewayServiceSourceRequest
                 * @return DeleteNativeGatewayServiceSourceOutcome
                 */
                DeleteNativeGatewayServiceSourceOutcome DeleteNativeGatewayServiceSource(const Model::DeleteNativeGatewayServiceSourceRequest &request);
                void DeleteNativeGatewayServiceSourceAsync(const Model::DeleteNativeGatewayServiceSourceRequest& request, const DeleteNativeGatewayServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNativeGatewayServiceSourceOutcomeCallable DeleteNativeGatewayServiceSourceCallable(const Model::DeleteNativeGatewayServiceSourceRequest& request);

                /**
                 *删除 WAF 防护域名
                 * @param req DeleteWafDomainsRequest
                 * @return DeleteWafDomainsOutcome
                 */
                DeleteWafDomainsOutcome DeleteWafDomains(const Model::DeleteWafDomainsRequest &request);
                void DeleteWafDomainsAsync(const Model::DeleteWafDomainsRequest& request, const DeleteWafDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWafDomainsOutcomeCallable DeleteWafDomainsCallable(const Model::DeleteWafDomainsRequest& request);

                /**
                 *按一种业务资源类型分页查询绑定候选及 Route 占用情况。编辑策略时传 PolicyId 排除自身占用，选择时同时检查 Supported 和 Occupied。当前屏蔽的 Dify/Custom Agent、Legacy SSE MCP 不进入可绑定列表。创建策略时使用 ResourceId，不使用 RouteIds。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailBindableResourcesRequest
                 * @return DescribeAIGWCustomGuardrailBindableResourcesOutcome
                 */
                DescribeAIGWCustomGuardrailBindableResourcesOutcome DescribeAIGWCustomGuardrailBindableResources(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest &request);
                void DescribeAIGWCustomGuardrailBindableResourcesAsync(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request, const DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable DescribeAIGWCustomGuardrailBindableResourcesCallable(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request);

                /**
                 *查询当前控制面支持的协议分类、业务资源类型、审核方向及限制。会校验网关版本和插件可用性。Limits 是能力说明，不等于创建/修改策略可配置的字段，也不是逐个数据面实例的实时状态。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailCapabilitiesRequest
                 * @return DescribeAIGWCustomGuardrailCapabilitiesOutcome
                 */
                DescribeAIGWCustomGuardrailCapabilitiesOutcome DescribeAIGWCustomGuardrailCapabilities(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest &request);
                void DescribeAIGWCustomGuardrailCapabilitiesAsync(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request, const DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable DescribeAIGWCustomGuardrailCapabilitiesCallable(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request);

                /**
                 *从网关 RuntimeEventLog 对应 CLS 主题分页查询审核记录，调用前需开启日志投递。按时间倒序返回，查询时间入参为 Unix 秒，记录 Timestamp 为 Unix 毫秒；同一流式业务请求可有多次审核记录。当前查询无导出接口的 1000 条截断限制，使用 Offset/Limit 翻页。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailHitsRequest
                 * @return DescribeAIGWCustomGuardrailHitsOutcome
                 */
                DescribeAIGWCustomGuardrailHitsOutcome DescribeAIGWCustomGuardrailHits(const Model::DescribeAIGWCustomGuardrailHitsRequest &request);
                void DescribeAIGWCustomGuardrailHitsAsync(const Model::DescribeAIGWCustomGuardrailHitsRequest& request, const DescribeAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailHitsOutcomeCallable DescribeAIGWCustomGuardrailHitsCallable(const Model::DescribeAIGWCustomGuardrailHitsRequest& request);

                /**
                 *查询已有策略、脱敏鉴权配置、资源绑定与配置同步状态。Result 本身就是策略对象，不是 Result.Policy。密钥不返回明文，编辑时省略 ApiKey 即可保留。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailPolicyRequest
                 * @return DescribeAIGWCustomGuardrailPolicyOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyOutcome DescribeAIGWCustomGuardrailPolicy(const Model::DescribeAIGWCustomGuardrailPolicyRequest &request);
                void DescribeAIGWCustomGuardrailPolicyAsync(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request, const DescribeAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyOutcomeCallable DescribeAIGWCustomGuardrailPolicyCallable(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *按网关分页查询策略；Limit 必填，范围 1～100，Offset 默认 0。支持名称/描述搜索及配置过滤；同项多值 OR，不同过滤项 AND。Result.DataList 为策略数组。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailPolicyListRequest
                 * @return DescribeAIGWCustomGuardrailPolicyListOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyListOutcome DescribeAIGWCustomGuardrailPolicyList(const Model::DescribeAIGWCustomGuardrailPolicyListRequest &request);
                void DescribeAIGWCustomGuardrailPolicyListAsync(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request, const DescribeAIGWCustomGuardrailPolicyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyListOutcomeCallable DescribeAIGWCustomGuardrailPolicyListCallable(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request);

                /**
                 *获取全量配置文件模板列表
                 * @param req DescribeAllConfigFileTemplatesRequest
                 * @return DescribeAllConfigFileTemplatesOutcome
                 */
                DescribeAllConfigFileTemplatesOutcome DescribeAllConfigFileTemplates(const Model::DescribeAllConfigFileTemplatesRequest &request);
                void DescribeAllConfigFileTemplatesAsync(const Model::DescribeAllConfigFileTemplatesRequest& request, const DescribeAllConfigFileTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAllConfigFileTemplatesOutcomeCallable DescribeAllConfigFileTemplatesCallable(const Model::DescribeAllConfigFileTemplatesRequest& request);

                /**
                 *查看弹性伸缩策略列表
                 * @param req DescribeAutoScalerResourceStrategiesRequest
                 * @return DescribeAutoScalerResourceStrategiesOutcome
                 */
                DescribeAutoScalerResourceStrategiesOutcome DescribeAutoScalerResourceStrategies(const Model::DescribeAutoScalerResourceStrategiesRequest &request);
                void DescribeAutoScalerResourceStrategiesAsync(const Model::DescribeAutoScalerResourceStrategiesRequest& request, const DescribeAutoScalerResourceStrategiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScalerResourceStrategiesOutcomeCallable DescribeAutoScalerResourceStrategiesCallable(const Model::DescribeAutoScalerResourceStrategiesRequest& request);

                /**
                 *查看弹性伸缩策略绑定的网关分组
                 * @param req DescribeAutoScalerResourceStrategyBindingGroupsRequest
                 * @return DescribeAutoScalerResourceStrategyBindingGroupsOutcome
                 */
                DescribeAutoScalerResourceStrategyBindingGroupsOutcome DescribeAutoScalerResourceStrategyBindingGroups(const Model::DescribeAutoScalerResourceStrategyBindingGroupsRequest &request);
                void DescribeAutoScalerResourceStrategyBindingGroupsAsync(const Model::DescribeAutoScalerResourceStrategyBindingGroupsRequest& request, const DescribeAutoScalerResourceStrategyBindingGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScalerResourceStrategyBindingGroupsOutcomeCallable DescribeAutoScalerResourceStrategyBindingGroupsCallable(const Model::DescribeAutoScalerResourceStrategyBindingGroupsRequest& request);

                /**
                 *查询云原生网关服务和路由列表
                 * @param req DescribeCNGWServicesWithRoutesRequest
                 * @return DescribeCNGWServicesWithRoutesOutcome
                 */
                DescribeCNGWServicesWithRoutesOutcome DescribeCNGWServicesWithRoutes(const Model::DescribeCNGWServicesWithRoutesRequest &request);
                void DescribeCNGWServicesWithRoutesAsync(const Model::DescribeCNGWServicesWithRoutesRequest& request, const DescribeCNGWServicesWithRoutesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCNGWServicesWithRoutesOutcomeCallable DescribeCNGWServicesWithRoutesCallable(const Model::DescribeCNGWServicesWithRoutesRequest& request);

                /**
                 *获取云原生API网关实例信息
                 * @param req DescribeCloudNativeAPIGatewayRequest
                 * @return DescribeCloudNativeAPIGatewayOutcome
                 */
                DescribeCloudNativeAPIGatewayOutcome DescribeCloudNativeAPIGateway(const Model::DescribeCloudNativeAPIGatewayRequest &request);
                void DescribeCloudNativeAPIGatewayAsync(const Model::DescribeCloudNativeAPIGatewayRequest& request, const DescribeCloudNativeAPIGatewayAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayOutcomeCallable DescribeCloudNativeAPIGatewayCallable(const Model::DescribeCloudNativeAPIGatewayRequest& request);

                /**
                 *查询云原生网关跨域配置
                 * @param req DescribeCloudNativeAPIGatewayCORSRequest
                 * @return DescribeCloudNativeAPIGatewayCORSOutcome
                 */
                DescribeCloudNativeAPIGatewayCORSOutcome DescribeCloudNativeAPIGatewayCORS(const Model::DescribeCloudNativeAPIGatewayCORSRequest &request);
                void DescribeCloudNativeAPIGatewayCORSAsync(const Model::DescribeCloudNativeAPIGatewayCORSRequest& request, const DescribeCloudNativeAPIGatewayCORSAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayCORSOutcomeCallable DescribeCloudNativeAPIGatewayCORSCallable(const Model::DescribeCloudNativeAPIGatewayCORSRequest& request);

                /**
                 *查询云原生网关灰度规则列表
                 * @param req DescribeCloudNativeAPIGatewayCanaryRulesRequest
                 * @return DescribeCloudNativeAPIGatewayCanaryRulesOutcome
                 */
                DescribeCloudNativeAPIGatewayCanaryRulesOutcome DescribeCloudNativeAPIGatewayCanaryRules(const Model::DescribeCloudNativeAPIGatewayCanaryRulesRequest &request);
                void DescribeCloudNativeAPIGatewayCanaryRulesAsync(const Model::DescribeCloudNativeAPIGatewayCanaryRulesRequest& request, const DescribeCloudNativeAPIGatewayCanaryRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayCanaryRulesOutcomeCallable DescribeCloudNativeAPIGatewayCanaryRulesCallable(const Model::DescribeCloudNativeAPIGatewayCanaryRulesRequest& request);

                /**
                 *查询云原生网关单个证书详情
                 * @param req DescribeCloudNativeAPIGatewayCertificateDetailsRequest
                 * @return DescribeCloudNativeAPIGatewayCertificateDetailsOutcome
                 */
                DescribeCloudNativeAPIGatewayCertificateDetailsOutcome DescribeCloudNativeAPIGatewayCertificateDetails(const Model::DescribeCloudNativeAPIGatewayCertificateDetailsRequest &request);
                void DescribeCloudNativeAPIGatewayCertificateDetailsAsync(const Model::DescribeCloudNativeAPIGatewayCertificateDetailsRequest& request, const DescribeCloudNativeAPIGatewayCertificateDetailsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayCertificateDetailsOutcomeCallable DescribeCloudNativeAPIGatewayCertificateDetailsCallable(const Model::DescribeCloudNativeAPIGatewayCertificateDetailsRequest& request);

                /**
                 *查询云原生网关证书列表
                 * @param req DescribeCloudNativeAPIGatewayCertificatesRequest
                 * @return DescribeCloudNativeAPIGatewayCertificatesOutcome
                 */
                DescribeCloudNativeAPIGatewayCertificatesOutcome DescribeCloudNativeAPIGatewayCertificates(const Model::DescribeCloudNativeAPIGatewayCertificatesRequest &request);
                void DescribeCloudNativeAPIGatewayCertificatesAsync(const Model::DescribeCloudNativeAPIGatewayCertificatesRequest& request, const DescribeCloudNativeAPIGatewayCertificatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayCertificatesOutcomeCallable DescribeCloudNativeAPIGatewayCertificatesCallable(const Model::DescribeCloudNativeAPIGatewayCertificatesRequest& request);

                /**
                 *获取云原生API网关实例网络配置信息
                 * @param req DescribeCloudNativeAPIGatewayConfigRequest
                 * @return DescribeCloudNativeAPIGatewayConfigOutcome
                 */
                DescribeCloudNativeAPIGatewayConfigOutcome DescribeCloudNativeAPIGatewayConfig(const Model::DescribeCloudNativeAPIGatewayConfigRequest &request);
                void DescribeCloudNativeAPIGatewayConfigAsync(const Model::DescribeCloudNativeAPIGatewayConfigRequest& request, const DescribeCloudNativeAPIGatewayConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConfigOutcomeCallable DescribeCloudNativeAPIGatewayConfigCallable(const Model::DescribeCloudNativeAPIGatewayConfigRequest& request);

                /**
                 *查询消费者详情。
                 * @param req DescribeCloudNativeAPIGatewayConsumerRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerOutcome DescribeCloudNativeAPIGatewayConsumer(const Model::DescribeCloudNativeAPIGatewayConsumerRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerAsync(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request, const DescribeCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerOutcomeCallable DescribeCloudNativeAPIGatewayConsumerCallable(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *查询消费者组详情。
                 * @param req DescribeCloudNativeAPIGatewayConsumerGroupRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerGroupOutcome DescribeCloudNativeAPIGatewayConsumerGroup(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerGroupAsync(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request, const DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable DescribeCloudNativeAPIGatewayConsumerGroupCallable(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *查询消费者组平铺列表。普通查询在 GatewayVersion≥3.9.8 的 AI 网关中合并存量组、自定义部门和已配置同步源的部门（含暂停源）；其他网关保留原查询。默认排除系统根、未归属、软删除及旧组的重复投影，Status=soft_deleted 可显式查询暂留部门。UseToBind=true 或指定 ResourceId 时仍只查询原授权消费者组。统一分页顺序：存量组原 id 倒序、自定义部门、按 SourceId 字典序的同步部门；各来源内按 Name、ExternalId、ID 升序。组织变化导致本次查询无法一致读取时返回 OperationDenied（OrganizationSnapshotChanged），应重试本次请求。不新增 Revision 或跨请求快照保证。新行为需配套发布管控及 Kong common 插件。
                 * @param req DescribeCloudNativeAPIGatewayConsumerGroupListRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerGroupListOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerGroupListOutcome DescribeCloudNativeAPIGatewayConsumerGroupList(const Model::DescribeCloudNativeAPIGatewayConsumerGroupListRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerGroupListAsync(const Model::DescribeCloudNativeAPIGatewayConsumerGroupListRequest& request, const DescribeCloudNativeAPIGatewayConsumerGroupListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerGroupListOutcomeCallable DescribeCloudNativeAPIGatewayConsumerGroupListCallable(const Model::DescribeCloudNativeAPIGatewayConsumerGroupListRequest& request);

                /**
                 *查询消费者列表。

组织架构扩展：支持 SyncSourceId、WithoutSyncSource、Origin、Status；Origin 使用 manual/sync，Status 使用 active/disabled/soft_deleted。保留原筛选、分页、返回模型及字段。
                 * @param req DescribeCloudNativeAPIGatewayConsumerListRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerListOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerListOutcome DescribeCloudNativeAPIGatewayConsumerList(const Model::DescribeCloudNativeAPIGatewayConsumerListRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerListAsync(const Model::DescribeCloudNativeAPIGatewayConsumerListRequest& request, const DescribeCloudNativeAPIGatewayConsumerListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerListOutcomeCallable DescribeCloudNativeAPIGatewayConsumerListCallable(const Model::DescribeCloudNativeAPIGatewayConsumerListRequest& request);

                /**
                 *查询云原生网关访问控制
                 * @param req DescribeCloudNativeAPIGatewayIPRestrictionRequest
                 * @return DescribeCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                DescribeCloudNativeAPIGatewayIPRestrictionOutcome DescribeCloudNativeAPIGatewayIPRestriction(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest &request);
                void DescribeCloudNativeAPIGatewayIPRestrictionAsync(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request, const DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable DescribeCloudNativeAPIGatewayIPRestrictionCallable(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *根据公网IP查询云原生网关实例信息
                 * @param req DescribeCloudNativeAPIGatewayInfoByIpRequest
                 * @return DescribeCloudNativeAPIGatewayInfoByIpOutcome
                 */
                DescribeCloudNativeAPIGatewayInfoByIpOutcome DescribeCloudNativeAPIGatewayInfoByIp(const Model::DescribeCloudNativeAPIGatewayInfoByIpRequest &request);
                void DescribeCloudNativeAPIGatewayInfoByIpAsync(const Model::DescribeCloudNativeAPIGatewayInfoByIpRequest& request, const DescribeCloudNativeAPIGatewayInfoByIpAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayInfoByIpOutcomeCallable DescribeCloudNativeAPIGatewayInfoByIpCallable(const Model::DescribeCloudNativeAPIGatewayInfoByIpRequest& request);

                /**
                 *查询单个 LLM 模型 API 详情。
                 * @param req DescribeCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelAPIOutcome DescribeCloudNativeAPIGatewayLLMModelAPI(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelAPIAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelAPICallable(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *查询指定网关实例下的所有 LLM 模型 API 列表。支持按名称关键词模糊搜索、按过滤器筛选，以及分页查询。用于绑定场景时，可通过 ConsumerGroupId 和 UseToBind 参数筛选可绑定的模型 API。
                 * @param req DescribeCloudNativeAPIGatewayLLMModelAPIsRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome DescribeCloudNativeAPIGatewayLLMModelAPIs(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelAPIsAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelAPIsCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest& request);

                /**
                 *查询单个 LLM 模型服务详情
                 * @param req DescribeCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelServiceOutcome DescribeCloudNativeAPIGatewayLLMModelService(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelServiceAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelServiceCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *查询 LLM 模型服务列表。
                 * @param req DescribeCloudNativeAPIGatewayLLMModelServicesRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelServicesOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelServicesOutcome DescribeCloudNativeAPIGatewayLLMModelServices(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelServicesAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelServicesCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest& request);

                /**
                 *获取云原生网关节点列表
                 * @param req DescribeCloudNativeAPIGatewayNodesRequest
                 * @return DescribeCloudNativeAPIGatewayNodesOutcome
                 */
                DescribeCloudNativeAPIGatewayNodesOutcome DescribeCloudNativeAPIGatewayNodes(const Model::DescribeCloudNativeAPIGatewayNodesRequest &request);
                void DescribeCloudNativeAPIGatewayNodesAsync(const Model::DescribeCloudNativeAPIGatewayNodesRequest& request, const DescribeCloudNativeAPIGatewayNodesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayNodesOutcomeCallable DescribeCloudNativeAPIGatewayNodesCallable(const Model::DescribeCloudNativeAPIGatewayNodesRequest& request);

                /**
                 *获取云原生API网关实例端口信息
                 * @param req DescribeCloudNativeAPIGatewayPortsRequest
                 * @return DescribeCloudNativeAPIGatewayPortsOutcome
                 */
                DescribeCloudNativeAPIGatewayPortsOutcome DescribeCloudNativeAPIGatewayPorts(const Model::DescribeCloudNativeAPIGatewayPortsRequest &request);
                void DescribeCloudNativeAPIGatewayPortsAsync(const Model::DescribeCloudNativeAPIGatewayPortsRequest& request, const DescribeCloudNativeAPIGatewayPortsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayPortsOutcomeCallable DescribeCloudNativeAPIGatewayPortsCallable(const Model::DescribeCloudNativeAPIGatewayPortsRequest& request);

                /**
                 *查询云原生网关的限流插件(路由)
                 * @param req DescribeCloudNativeAPIGatewayRouteRateLimitRequest
                 * @return DescribeCloudNativeAPIGatewayRouteRateLimitOutcome
                 */
                DescribeCloudNativeAPIGatewayRouteRateLimitOutcome DescribeCloudNativeAPIGatewayRouteRateLimit(const Model::DescribeCloudNativeAPIGatewayRouteRateLimitRequest &request);
                void DescribeCloudNativeAPIGatewayRouteRateLimitAsync(const Model::DescribeCloudNativeAPIGatewayRouteRateLimitRequest& request, const DescribeCloudNativeAPIGatewayRouteRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayRouteRateLimitOutcomeCallable DescribeCloudNativeAPIGatewayRouteRateLimitCallable(const Model::DescribeCloudNativeAPIGatewayRouteRateLimitRequest& request);

                /**
                 *查询云原生网关路由列表
                 * @param req DescribeCloudNativeAPIGatewayRoutesRequest
                 * @return DescribeCloudNativeAPIGatewayRoutesOutcome
                 */
                DescribeCloudNativeAPIGatewayRoutesOutcome DescribeCloudNativeAPIGatewayRoutes(const Model::DescribeCloudNativeAPIGatewayRoutesRequest &request);
                void DescribeCloudNativeAPIGatewayRoutesAsync(const Model::DescribeCloudNativeAPIGatewayRoutesRequest& request, const DescribeCloudNativeAPIGatewayRoutesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayRoutesOutcomeCallable DescribeCloudNativeAPIGatewayRoutesCallable(const Model::DescribeCloudNativeAPIGatewayRoutesRequest& request);

                /**
                 *查询密钥详情（SecretValue 字段会被掩码）。
普通版批量新建密钥的生成来源扩展：新页面按需 IncludeCreationInfo=true，省略/false 保持原响应字段。原 GenerateType 不新增 Batch；批量记录仍为 System。
【消费者批量自动分配 API Key｜修改：可选参数及可选出参】增加可选 IncludeCreationInfo（默认 false）。仅 true 且 ResourceType=Consumer 时在原 Result 增加 CredentialGenerateType、CreationSource、BatchId 三个非必返字段；省略/false 保持旧响应。原字段、SecretValue 脱敏和单条详情结构不变。
【消费者 API Key 有效期 v1.0.7】消费者私有 ApiKey 返回 ExpireTime、ExpireDate、ExpireTimeZone、ReminderDays、ExpireVersion、ExpirationStatus、ExpirationSyncStatus、DisableReason、RecoveryTime，以及 CanRevealSecretValue。ExpireTime 为 UTC RFC3339 最后有效秒；原 Status 仍为 Enable/Disable，过期由 ExpirationStatus 表示。非适用类型不启用有效期能力。CanRevealSecretValue 仅为提示，明文读取时原子复核。
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyOutcome DescribeCloudNativeAPIGatewaySecretKey(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *查询密钥列表。
普通版批量新建密钥的生成来源扩展：新页面按需 IncludeCreationInfo=true，省略/false 保持原响应字段。原 GenerateType 不新增 Batch；批量记录仍为 System。
【消费者批量自动分配 API Key｜修改：可选参数、可选出参及筛选】增加可选 IncludeCreationInfo（默认 false）。仅 true 且 ResourceType=Consumer 时在原 Result.SecretKeys[] 增加 CredentialGenerateType、CreationSource、BatchId 三个非必返字段；Result.TotalCount/SecretKeys 结构不变。Filters 新增 CredentialGenerateType、CreationSource，先过滤后计数分页，与是否返回来源字段独立；保留原 GenerateType 枚举和原分页上限。
【消费者 API Key 有效期 v1.0.7】消费者私有 ApiKey 支持 ExpirationStatus=Permanent/Valid/ExpiringSoon/Expired 筛选；与其它筛选 AND，同字段多值 OR。Result.ExpiringSoonCount 统计可见、启用、未过期且 7 天内到期的 Key，应用其它筛选但忽略 ExpirationStatus 和分页；TotalCount 应用全部筛选。UseToBind=true 排除已过期 Key。新增详情同源的有效期及一次性展示提示字段。
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyListRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyListOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyListOutcome DescribeCloudNativeAPIGatewaySecretKeyList(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyListAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyListCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest& request);

                /**
                 *查询密钥明文值（KMS 类型密钥不可获取）。
【消费者 API Key 有效期 v1.0.7】消费者 ApiKey 明文仅一次性读取：本期新建的私有 System/AutoWithConsumer（含批量 System）可由有权用户原子消费一次；Custom、KMS、升级前存量、Public/SourceDeleted 副本或已展示的 Key 拒绝。解密失败不消费，响应丢失不恢复机会。响应仍为 Result:string，禁止持久化、日志记录及自动重试。其它类型沿用原契约。
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyValueRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyValueOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyValueOutcome DescribeCloudNativeAPIGatewaySecretKeyValue(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyValueAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyValueCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest& request);

                /**
                 *查询云原生网关的限流插件(服务)
                 * @param req DescribeCloudNativeAPIGatewayServiceRateLimitRequest
                 * @return DescribeCloudNativeAPIGatewayServiceRateLimitOutcome
                 */
                DescribeCloudNativeAPIGatewayServiceRateLimitOutcome DescribeCloudNativeAPIGatewayServiceRateLimit(const Model::DescribeCloudNativeAPIGatewayServiceRateLimitRequest &request);
                void DescribeCloudNativeAPIGatewayServiceRateLimitAsync(const Model::DescribeCloudNativeAPIGatewayServiceRateLimitRequest& request, const DescribeCloudNativeAPIGatewayServiceRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayServiceRateLimitOutcomeCallable DescribeCloudNativeAPIGatewayServiceRateLimitCallable(const Model::DescribeCloudNativeAPIGatewayServiceRateLimitRequest& request);

                /**
                 *查询云原生网关服务列表
                 * @param req DescribeCloudNativeAPIGatewayServicesRequest
                 * @return DescribeCloudNativeAPIGatewayServicesOutcome
                 */
                DescribeCloudNativeAPIGatewayServicesOutcome DescribeCloudNativeAPIGatewayServices(const Model::DescribeCloudNativeAPIGatewayServicesRequest &request);
                void DescribeCloudNativeAPIGatewayServicesAsync(const Model::DescribeCloudNativeAPIGatewayServicesRequest& request, const DescribeCloudNativeAPIGatewayServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayServicesOutcomeCallable DescribeCloudNativeAPIGatewayServicesCallable(const Model::DescribeCloudNativeAPIGatewayServicesRequest& request);

                /**
                 *轻量查询云原生网关服务列表
                 * @param req DescribeCloudNativeAPIGatewayServicesLightRequest
                 * @return DescribeCloudNativeAPIGatewayServicesLightOutcome
                 */
                DescribeCloudNativeAPIGatewayServicesLightOutcome DescribeCloudNativeAPIGatewayServicesLight(const Model::DescribeCloudNativeAPIGatewayServicesLightRequest &request);
                void DescribeCloudNativeAPIGatewayServicesLightAsync(const Model::DescribeCloudNativeAPIGatewayServicesLightRequest& request, const DescribeCloudNativeAPIGatewayServicesLightAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayServicesLightOutcomeCallable DescribeCloudNativeAPIGatewayServicesLightCallable(const Model::DescribeCloudNativeAPIGatewayServicesLightRequest& request);

                /**
                 *获取云原生网关服务详情下的Upstream列表
                 * @param req DescribeCloudNativeAPIGatewayUpstreamRequest
                 * @return DescribeCloudNativeAPIGatewayUpstreamOutcome
                 */
                DescribeCloudNativeAPIGatewayUpstreamOutcome DescribeCloudNativeAPIGatewayUpstream(const Model::DescribeCloudNativeAPIGatewayUpstreamRequest &request);
                void DescribeCloudNativeAPIGatewayUpstreamAsync(const Model::DescribeCloudNativeAPIGatewayUpstreamRequest& request, const DescribeCloudNativeAPIGatewayUpstreamAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayUpstreamOutcomeCallable DescribeCloudNativeAPIGatewayUpstreamCallable(const Model::DescribeCloudNativeAPIGatewayUpstreamRequest& request);

                /**
                 *获取云原生API网关实例列表
                 * @param req DescribeCloudNativeAPIGatewaysRequest
                 * @return DescribeCloudNativeAPIGatewaysOutcome
                 */
                DescribeCloudNativeAPIGatewaysOutcome DescribeCloudNativeAPIGateways(const Model::DescribeCloudNativeAPIGatewaysRequest &request);
                void DescribeCloudNativeAPIGatewaysAsync(const Model::DescribeCloudNativeAPIGatewaysRequest& request, const DescribeCloudNativeAPIGatewaysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaysOutcomeCallable DescribeCloudNativeAPIGatewaysCallable(const Model::DescribeCloudNativeAPIGatewaysRequest& request);

                /**
                 *根据命名空间、组、名字查找配置文件
                 * @param req DescribeConfigFileRequest
                 * @return DescribeConfigFileOutcome
                 */
                DescribeConfigFileOutcome DescribeConfigFile(const Model::DescribeConfigFileRequest &request);
                void DescribeConfigFileAsync(const Model::DescribeConfigFileRequest& request, const DescribeConfigFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileOutcomeCallable DescribeConfigFileCallable(const Model::DescribeConfigFileRequest& request);

                /**
                 *根据条件分页查询配置文件组
                 * @param req DescribeConfigFileGroupsRequest
                 * @return DescribeConfigFileGroupsOutcome
                 */
                DescribeConfigFileGroupsOutcome DescribeConfigFileGroups(const Model::DescribeConfigFileGroupsRequest &request);
                void DescribeConfigFileGroupsAsync(const Model::DescribeConfigFileGroupsRequest& request, const DescribeConfigFileGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileGroupsOutcomeCallable DescribeConfigFileGroupsCallable(const Model::DescribeConfigFileGroupsRequest& request);

                /**
                 *获取配置文件发布
                 * @param req DescribeConfigFileReleaseRequest
                 * @return DescribeConfigFileReleaseOutcome
                 */
                DescribeConfigFileReleaseOutcome DescribeConfigFileRelease(const Model::DescribeConfigFileReleaseRequest &request);
                void DescribeConfigFileReleaseAsync(const Model::DescribeConfigFileReleaseRequest& request, const DescribeConfigFileReleaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileReleaseOutcomeCallable DescribeConfigFileReleaseCallable(const Model::DescribeConfigFileReleaseRequest& request);

                /**
                 *获取配置文件发布历史列表
                 * @param req DescribeConfigFileReleaseHistoriesRequest
                 * @return DescribeConfigFileReleaseHistoriesOutcome
                 */
                DescribeConfigFileReleaseHistoriesOutcome DescribeConfigFileReleaseHistories(const Model::DescribeConfigFileReleaseHistoriesRequest &request);
                void DescribeConfigFileReleaseHistoriesAsync(const Model::DescribeConfigFileReleaseHistoriesRequest& request, const DescribeConfigFileReleaseHistoriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileReleaseHistoriesOutcomeCallable DescribeConfigFileReleaseHistoriesCallable(const Model::DescribeConfigFileReleaseHistoriesRequest& request);

                /**
                 *查询某个配置所有版本信息
                 * @param req DescribeConfigFileReleaseVersionsRequest
                 * @return DescribeConfigFileReleaseVersionsOutcome
                 */
                DescribeConfigFileReleaseVersionsOutcome DescribeConfigFileReleaseVersions(const Model::DescribeConfigFileReleaseVersionsRequest &request);
                void DescribeConfigFileReleaseVersionsAsync(const Model::DescribeConfigFileReleaseVersionsRequest& request, const DescribeConfigFileReleaseVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileReleaseVersionsOutcomeCallable DescribeConfigFileReleaseVersionsCallable(const Model::DescribeConfigFileReleaseVersionsRequest& request);

                /**
                 *查询配置版本列表
                 * @param req DescribeConfigFileReleasesRequest
                 * @return DescribeConfigFileReleasesOutcome
                 */
                DescribeConfigFileReleasesOutcome DescribeConfigFileReleases(const Model::DescribeConfigFileReleasesRequest &request);
                void DescribeConfigFileReleasesAsync(const Model::DescribeConfigFileReleasesRequest& request, const DescribeConfigFileReleasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFileReleasesOutcomeCallable DescribeConfigFileReleasesCallable(const Model::DescribeConfigFileReleasesRequest& request);

                /**
                 *根据命名空间、组名、名称、标签查询配置文件列表
                 * @param req DescribeConfigFilesRequest
                 * @return DescribeConfigFilesOutcome
                 */
                DescribeConfigFilesOutcome DescribeConfigFiles(const Model::DescribeConfigFilesRequest &request);
                void DescribeConfigFilesAsync(const Model::DescribeConfigFilesRequest& request, const DescribeConfigFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFilesOutcomeCallable DescribeConfigFilesCallable(const Model::DescribeConfigFilesRequest& request);

                /**
                 *根据group查询配置文件列表
                 * @param req DescribeConfigFilesByGroupRequest
                 * @return DescribeConfigFilesByGroupOutcome
                 */
                DescribeConfigFilesByGroupOutcome DescribeConfigFilesByGroup(const Model::DescribeConfigFilesByGroupRequest &request);
                void DescribeConfigFilesByGroupAsync(const Model::DescribeConfigFilesByGroupRequest& request, const DescribeConfigFilesByGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigFilesByGroupOutcomeCallable DescribeConfigFilesByGroupCallable(const Model::DescribeConfigFilesByGroupRequest& request);

                /**
                 *查询治理中心服务别名列表
                 * @param req DescribeGovernanceAliasesRequest
                 * @return DescribeGovernanceAliasesOutcome
                 */
                DescribeGovernanceAliasesOutcome DescribeGovernanceAliases(const Model::DescribeGovernanceAliasesRequest &request);
                void DescribeGovernanceAliasesAsync(const Model::DescribeGovernanceAliasesRequest& request, const DescribeGovernanceAliasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceAliasesOutcomeCallable DescribeGovernanceAliasesCallable(const Model::DescribeGovernanceAliasesRequest& request);

                /**
                 *查询服务实例
                 * @param req DescribeGovernanceInstancesRequest
                 * @return DescribeGovernanceInstancesOutcome
                 */
                DescribeGovernanceInstancesOutcome DescribeGovernanceInstances(const Model::DescribeGovernanceInstancesRequest &request);
                void DescribeGovernanceInstancesAsync(const Model::DescribeGovernanceInstancesRequest& request, const DescribeGovernanceInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceInstancesOutcomeCallable DescribeGovernanceInstancesCallable(const Model::DescribeGovernanceInstancesRequest& request);

                /**
                 *查询泳道组列表
                 * @param req DescribeGovernanceLaneGroupsRequest
                 * @return DescribeGovernanceLaneGroupsOutcome
                 */
                DescribeGovernanceLaneGroupsOutcome DescribeGovernanceLaneGroups(const Model::DescribeGovernanceLaneGroupsRequest &request);
                void DescribeGovernanceLaneGroupsAsync(const Model::DescribeGovernanceLaneGroupsRequest& request, const DescribeGovernanceLaneGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceLaneGroupsOutcomeCallable DescribeGovernanceLaneGroupsCallable(const Model::DescribeGovernanceLaneGroupsRequest& request);

                /**
                 *查询服务治理中心命名空间列表
                 * @param req DescribeGovernanceNamespacesRequest
                 * @return DescribeGovernanceNamespacesOutcome
                 */
                DescribeGovernanceNamespacesOutcome DescribeGovernanceNamespaces(const Model::DescribeGovernanceNamespacesRequest &request);
                void DescribeGovernanceNamespacesAsync(const Model::DescribeGovernanceNamespacesRequest& request, const DescribeGovernanceNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceNamespacesOutcomeCallable DescribeGovernanceNamespacesCallable(const Model::DescribeGovernanceNamespacesRequest& request);

                /**
                 *查询服务下契约版本列表
                 * @param req DescribeGovernanceServiceContractVersionsRequest
                 * @return DescribeGovernanceServiceContractVersionsOutcome
                 */
                DescribeGovernanceServiceContractVersionsOutcome DescribeGovernanceServiceContractVersions(const Model::DescribeGovernanceServiceContractVersionsRequest &request);
                void DescribeGovernanceServiceContractVersionsAsync(const Model::DescribeGovernanceServiceContractVersionsRequest& request, const DescribeGovernanceServiceContractVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceServiceContractVersionsOutcomeCallable DescribeGovernanceServiceContractVersionsCallable(const Model::DescribeGovernanceServiceContractVersionsRequest& request);

                /**
                 *查询服务契约定义列表
                 * @param req DescribeGovernanceServiceContractsRequest
                 * @return DescribeGovernanceServiceContractsOutcome
                 */
                DescribeGovernanceServiceContractsOutcome DescribeGovernanceServiceContracts(const Model::DescribeGovernanceServiceContractsRequest &request);
                void DescribeGovernanceServiceContractsAsync(const Model::DescribeGovernanceServiceContractsRequest& request, const DescribeGovernanceServiceContractsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceServiceContractsOutcomeCallable DescribeGovernanceServiceContractsCallable(const Model::DescribeGovernanceServiceContractsRequest& request);

                /**
                 *查询治理中心服务列表
                 * @param req DescribeGovernanceServicesRequest
                 * @return DescribeGovernanceServicesOutcome
                 */
                DescribeGovernanceServicesOutcome DescribeGovernanceServices(const Model::DescribeGovernanceServicesRequest &request);
                void DescribeGovernanceServicesAsync(const Model::DescribeGovernanceServicesRequest& request, const DescribeGovernanceServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGovernanceServicesOutcomeCallable DescribeGovernanceServicesCallable(const Model::DescribeGovernanceServicesRequest& request);

                /**
                 *查看实例的标签信息
                 * @param req DescribeInstanceTagInfosRequest
                 * @return DescribeInstanceTagInfosOutcome
                 */
                DescribeInstanceTagInfosOutcome DescribeInstanceTagInfos(const Model::DescribeInstanceTagInfosRequest &request);
                void DescribeInstanceTagInfosAsync(const Model::DescribeInstanceTagInfosRequest& request, const DescribeInstanceTagInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceTagInfosOutcomeCallable DescribeInstanceTagInfosCallable(const Model::DescribeInstanceTagInfosRequest& request);

                /**
                 *查询Nacos类型引擎实例副本信息
                 * @param req DescribeNacosReplicasRequest
                 * @return DescribeNacosReplicasOutcome
                 */
                DescribeNacosReplicasOutcome DescribeNacosReplicas(const Model::DescribeNacosReplicasRequest &request);
                void DescribeNacosReplicasAsync(const Model::DescribeNacosReplicasRequest& request, const DescribeNacosReplicasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNacosReplicasOutcomeCallable DescribeNacosReplicasCallable(const Model::DescribeNacosReplicasRequest& request);

                /**
                 *查询nacos服务接口列表
                 * @param req DescribeNacosServerInterfacesRequest
                 * @return DescribeNacosServerInterfacesOutcome
                 */
                DescribeNacosServerInterfacesOutcome DescribeNacosServerInterfaces(const Model::DescribeNacosServerInterfacesRequest &request);
                void DescribeNacosServerInterfacesAsync(const Model::DescribeNacosServerInterfacesRequest& request, const DescribeNacosServerInterfacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNacosServerInterfacesOutcomeCallable DescribeNacosServerInterfacesCallable(const Model::DescribeNacosServerInterfacesRequest& request);

                /**
                 *查询云原生网关分组信息
                 * @param req DescribeNativeGatewayServerGroupsRequest
                 * @return DescribeNativeGatewayServerGroupsOutcome
                 */
                DescribeNativeGatewayServerGroupsOutcome DescribeNativeGatewayServerGroups(const Model::DescribeNativeGatewayServerGroupsRequest &request);
                void DescribeNativeGatewayServerGroupsAsync(const Model::DescribeNativeGatewayServerGroupsRequest& request, const DescribeNativeGatewayServerGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNativeGatewayServerGroupsOutcomeCallable DescribeNativeGatewayServerGroupsCallable(const Model::DescribeNativeGatewayServerGroupsRequest& request);

                /**
                 *查询网关服务来源实例列表
                 * @param req DescribeNativeGatewayServiceSourcesRequest
                 * @return DescribeNativeGatewayServiceSourcesOutcome
                 */
                DescribeNativeGatewayServiceSourcesOutcome DescribeNativeGatewayServiceSources(const Model::DescribeNativeGatewayServiceSourcesRequest &request);
                void DescribeNativeGatewayServiceSourcesAsync(const Model::DescribeNativeGatewayServiceSourcesRequest& request, const DescribeNativeGatewayServiceSourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNativeGatewayServiceSourcesOutcomeCallable DescribeNativeGatewayServiceSourcesCallable(const Model::DescribeNativeGatewayServiceSourcesRequest& request);

                /**
                 *获取云原生网关服务详情
                 * @param req DescribeOneCloudNativeAPIGatewayServiceRequest
                 * @return DescribeOneCloudNativeAPIGatewayServiceOutcome
                 */
                DescribeOneCloudNativeAPIGatewayServiceOutcome DescribeOneCloudNativeAPIGatewayService(const Model::DescribeOneCloudNativeAPIGatewayServiceRequest &request);
                void DescribeOneCloudNativeAPIGatewayServiceAsync(const Model::DescribeOneCloudNativeAPIGatewayServiceRequest& request, const DescribeOneCloudNativeAPIGatewayServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeOneCloudNativeAPIGatewayServiceOutcomeCallable DescribeOneCloudNativeAPIGatewayServiceCallable(const Model::DescribeOneCloudNativeAPIGatewayServiceRequest& request);

                /**
                 *查询公网地址信息
                 * @param req DescribePublicAddressConfigRequest
                 * @return DescribePublicAddressConfigOutcome
                 */
                DescribePublicAddressConfigOutcome DescribePublicAddressConfig(const Model::DescribePublicAddressConfigRequest &request);
                void DescribePublicAddressConfigAsync(const Model::DescribePublicAddressConfigRequest& request, const DescribePublicAddressConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePublicAddressConfigOutcomeCallable DescribePublicAddressConfigCallable(const Model::DescribePublicAddressConfigRequest& request);

                /**
                 *查询云原生API网关实例公网详情
                 * @param req DescribePublicNetworkRequest
                 * @return DescribePublicNetworkOutcome
                 */
                DescribePublicNetworkOutcome DescribePublicNetwork(const Model::DescribePublicNetworkRequest &request);
                void DescribePublicNetworkAsync(const Model::DescribePublicNetworkRequest& request, const DescribePublicNetworkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePublicNetworkOutcomeCallable DescribePublicNetworkCallable(const Model::DescribePublicNetworkRequest& request);

                /**
                 *查询引擎实例访问地址
                 * @param req DescribeSREInstanceAccessAddressRequest
                 * @return DescribeSREInstanceAccessAddressOutcome
                 */
                DescribeSREInstanceAccessAddressOutcome DescribeSREInstanceAccessAddress(const Model::DescribeSREInstanceAccessAddressRequest &request);
                void DescribeSREInstanceAccessAddressAsync(const Model::DescribeSREInstanceAccessAddressRequest& request, const DescribeSREInstanceAccessAddressAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSREInstanceAccessAddressOutcomeCallable DescribeSREInstanceAccessAddressCallable(const Model::DescribeSREInstanceAccessAddressRequest& request);

                /**
                 *用于查询引擎实例列表
                 * @param req DescribeSREInstancesRequest
                 * @return DescribeSREInstancesOutcome
                 */
                DescribeSREInstancesOutcome DescribeSREInstances(const Model::DescribeSREInstancesRequest &request);
                void DescribeSREInstancesAsync(const Model::DescribeSREInstancesRequest& request, const DescribeSREInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSREInstancesOutcomeCallable DescribeSREInstancesCallable(const Model::DescribeSREInstancesRequest& request);

                /**
                 *获取云原生网关服务健康检查配置
                 * @param req DescribeUpstreamHealthCheckConfigRequest
                 * @return DescribeUpstreamHealthCheckConfigOutcome
                 */
                DescribeUpstreamHealthCheckConfigOutcome DescribeUpstreamHealthCheckConfig(const Model::DescribeUpstreamHealthCheckConfigRequest &request);
                void DescribeUpstreamHealthCheckConfigAsync(const Model::DescribeUpstreamHealthCheckConfigRequest& request, const DescribeUpstreamHealthCheckConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUpstreamHealthCheckConfigOutcomeCallable DescribeUpstreamHealthCheckConfigCallable(const Model::DescribeUpstreamHealthCheckConfigRequest& request);

                /**
                 *获取 WAF 防护域名
                 * @param req DescribeWafDomainsRequest
                 * @return DescribeWafDomainsOutcome
                 */
                DescribeWafDomainsOutcome DescribeWafDomains(const Model::DescribeWafDomainsRequest &request);
                void DescribeWafDomainsAsync(const Model::DescribeWafDomainsRequest& request, const DescribeWafDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWafDomainsOutcomeCallable DescribeWafDomainsCallable(const Model::DescribeWafDomainsRequest& request);

                /**
                 *获取 WAF 防护状态
                 * @param req DescribeWafProtectionRequest
                 * @return DescribeWafProtectionOutcome
                 */
                DescribeWafProtectionOutcome DescribeWafProtection(const Model::DescribeWafProtectionRequest &request);
                void DescribeWafProtectionAsync(const Model::DescribeWafProtectionRequest& request, const DescribeWafProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWafProtectionOutcomeCallable DescribeWafProtectionCallable(const Model::DescribeWafProtectionRequest& request);

                /**
                 *查询Zookeeper类型注册引擎实例副本信息
                 * @param req DescribeZookeeperReplicasRequest
                 * @return DescribeZookeeperReplicasOutcome
                 */
                DescribeZookeeperReplicasOutcome DescribeZookeeperReplicas(const Model::DescribeZookeeperReplicasRequest &request);
                void DescribeZookeeperReplicasAsync(const Model::DescribeZookeeperReplicasRequest& request, const DescribeZookeeperReplicasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZookeeperReplicasOutcomeCallable DescribeZookeeperReplicasCallable(const Model::DescribeZookeeperReplicasRequest& request);

                /**
                 *查询zookeeper服务接口列表
                 * @param req DescribeZookeeperServerInterfacesRequest
                 * @return DescribeZookeeperServerInterfacesOutcome
                 */
                DescribeZookeeperServerInterfacesOutcome DescribeZookeeperServerInterfaces(const Model::DescribeZookeeperServerInterfacesRequest &request);
                void DescribeZookeeperServerInterfacesAsync(const Model::DescribeZookeeperServerInterfacesRequest& request, const DescribeZookeeperServerInterfacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZookeeperServerInterfacesOutcomeCallable DescribeZookeeperServerInterfacesCallable(const Model::DescribeZookeeperServerInterfacesRequest& request);

                /**
                 *从 RuntimeEventLog 对应 CLS 主题同步导出审核记录，需先开启投递。单次最多 1000 条，可选择 csv（默认）或 json；Result.Content 是 Base64 编码文件内容，不是下载链接。Truncated=true 时可能还有更多记录，请缩小时间范围分别导出。

本产品为 tse，版本为 2020-12-07。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req ExportAIGWCustomGuardrailHitsRequest
                 * @return ExportAIGWCustomGuardrailHitsOutcome
                 */
                ExportAIGWCustomGuardrailHitsOutcome ExportAIGWCustomGuardrailHits(const Model::ExportAIGWCustomGuardrailHitsRequest &request);
                void ExportAIGWCustomGuardrailHitsAsync(const Model::ExportAIGWCustomGuardrailHitsRequest& request, const ExportAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExportAIGWCustomGuardrailHitsOutcomeCallable ExportAIGWCustomGuardrailHitsCallable(const Model::ExportAIGWCustomGuardrailHitsRequest& request);

                /**
                 *修改自定义安全服务策略。支持按方向审核、外部鉴权、送审窗口与优先级。3.9.9 起每个资源每项能力合计最多绑定 50 条策略，PII 按日志和转发分别计数。相同资源与策略重复绑定不重复占用。超过上限返回 LimitExceeded.LimitExceeded。
                 * @param req ModifyAIGWCustomGuardrailPolicyRequest
                 * @return ModifyAIGWCustomGuardrailPolicyOutcome
                 */
                ModifyAIGWCustomGuardrailPolicyOutcome ModifyAIGWCustomGuardrailPolicy(const Model::ModifyAIGWCustomGuardrailPolicyRequest &request);
                void ModifyAIGWCustomGuardrailPolicyAsync(const Model::ModifyAIGWCustomGuardrailPolicyRequest& request, const ModifyAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWCustomGuardrailPolicyOutcomeCallable ModifyAIGWCustomGuardrailPolicyCallable(const Model::ModifyAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *更新弹性伸缩策略
                 * @param req ModifyAutoScalerResourceStrategyRequest
                 * @return ModifyAutoScalerResourceStrategyOutcome
                 */
                ModifyAutoScalerResourceStrategyOutcome ModifyAutoScalerResourceStrategy(const Model::ModifyAutoScalerResourceStrategyRequest &request);
                void ModifyAutoScalerResourceStrategyAsync(const Model::ModifyAutoScalerResourceStrategyRequest& request, const ModifyAutoScalerResourceStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoScalerResourceStrategyOutcomeCallable ModifyAutoScalerResourceStrategyCallable(const Model::ModifyAutoScalerResourceStrategyRequest& request);

                /**
                 *修改云原生API网关实例基础信息
                 * @param req ModifyCloudNativeAPIGatewayRequest
                 * @return ModifyCloudNativeAPIGatewayOutcome
                 */
                ModifyCloudNativeAPIGatewayOutcome ModifyCloudNativeAPIGateway(const Model::ModifyCloudNativeAPIGatewayRequest &request);
                void ModifyCloudNativeAPIGatewayAsync(const Model::ModifyCloudNativeAPIGatewayRequest& request, const ModifyCloudNativeAPIGatewayAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayOutcomeCallable ModifyCloudNativeAPIGatewayCallable(const Model::ModifyCloudNativeAPIGatewayRequest& request);

                /**
                 *修改云原生网关的灰度规则
                 * @param req ModifyCloudNativeAPIGatewayCanaryRuleRequest
                 * @return ModifyCloudNativeAPIGatewayCanaryRuleOutcome
                 */
                ModifyCloudNativeAPIGatewayCanaryRuleOutcome ModifyCloudNativeAPIGatewayCanaryRule(const Model::ModifyCloudNativeAPIGatewayCanaryRuleRequest &request);
                void ModifyCloudNativeAPIGatewayCanaryRuleAsync(const Model::ModifyCloudNativeAPIGatewayCanaryRuleRequest& request, const ModifyCloudNativeAPIGatewayCanaryRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayCanaryRuleOutcomeCallable ModifyCloudNativeAPIGatewayCanaryRuleCallable(const Model::ModifyCloudNativeAPIGatewayCanaryRuleRequest& request);

                /**
                 *更新云原生网关证书
                 * @param req ModifyCloudNativeAPIGatewayCertificateRequest
                 * @return ModifyCloudNativeAPIGatewayCertificateOutcome
                 */
                ModifyCloudNativeAPIGatewayCertificateOutcome ModifyCloudNativeAPIGatewayCertificate(const Model::ModifyCloudNativeAPIGatewayCertificateRequest &request);
                void ModifyCloudNativeAPIGatewayCertificateAsync(const Model::ModifyCloudNativeAPIGatewayCertificateRequest& request, const ModifyCloudNativeAPIGatewayCertificateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayCertificateOutcomeCallable ModifyCloudNativeAPIGatewayCertificateCallable(const Model::ModifyCloudNativeAPIGatewayCertificateRequest& request);

                /**
                 *修改消费者。
                 * @param req ModifyCloudNativeAPIGatewayConsumerRequest
                 * @return ModifyCloudNativeAPIGatewayConsumerOutcome
                 */
                ModifyCloudNativeAPIGatewayConsumerOutcome ModifyCloudNativeAPIGatewayConsumer(const Model::ModifyCloudNativeAPIGatewayConsumerRequest &request);
                void ModifyCloudNativeAPIGatewayConsumerAsync(const Model::ModifyCloudNativeAPIGatewayConsumerRequest& request, const ModifyCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayConsumerOutcomeCallable ModifyCloudNativeAPIGatewayConsumerCallable(const Model::ModifyCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *修改消费者组。
                 * @param req ModifyCloudNativeAPIGatewayConsumerGroupRequest
                 * @return ModifyCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                ModifyCloudNativeAPIGatewayConsumerGroupOutcome ModifyCloudNativeAPIGatewayConsumerGroup(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest &request);
                void ModifyCloudNativeAPIGatewayConsumerGroupAsync(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest& request, const ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable ModifyCloudNativeAPIGatewayConsumerGroupCallable(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *修改 LLM 模型 API。AUTO 智能路由可通过 ModelServiceRoute.AutoRouteConfig.CompressionEnabled 开启智能压缩，要求 Chat 场景、网关不低于 3.9.9 且具备上下文压缩能力。CompressionStatus、CompressionError 为只读查询字段，提交时忽略。敏感信息路由可通过 SensitiveWordRoute.PolicyIds 引用已启用且覆盖该模型 API 的内容安全策略。
                 * @param req ModifyCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelAPIOutcome ModifyCloudNativeAPIGatewayLLMModelAPI(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelAPIAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest& request, const ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelAPICallable(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *修改 LLM 模型服务。
                 * @param req ModifyCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcome ModifyCloudNativeAPIGatewayLLMModelService(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelServiceAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelServiceCallable(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *修改云原生网关路由
                 * @param req ModifyCloudNativeAPIGatewayRouteRequest
                 * @return ModifyCloudNativeAPIGatewayRouteOutcome
                 */
                ModifyCloudNativeAPIGatewayRouteOutcome ModifyCloudNativeAPIGatewayRoute(const Model::ModifyCloudNativeAPIGatewayRouteRequest &request);
                void ModifyCloudNativeAPIGatewayRouteAsync(const Model::ModifyCloudNativeAPIGatewayRouteRequest& request, const ModifyCloudNativeAPIGatewayRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayRouteOutcomeCallable ModifyCloudNativeAPIGatewayRouteCallable(const Model::ModifyCloudNativeAPIGatewayRouteRequest& request);

                /**
                 *修改云原生网关限流插件(路由)
                 * @param req ModifyCloudNativeAPIGatewayRouteRateLimitRequest
                 * @return ModifyCloudNativeAPIGatewayRouteRateLimitOutcome
                 */
                ModifyCloudNativeAPIGatewayRouteRateLimitOutcome ModifyCloudNativeAPIGatewayRouteRateLimit(const Model::ModifyCloudNativeAPIGatewayRouteRateLimitRequest &request);
                void ModifyCloudNativeAPIGatewayRouteRateLimitAsync(const Model::ModifyCloudNativeAPIGatewayRouteRateLimitRequest& request, const ModifyCloudNativeAPIGatewayRouteRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayRouteRateLimitOutcomeCallable ModifyCloudNativeAPIGatewayRouteRateLimitCallable(const Model::ModifyCloudNativeAPIGatewayRouteRateLimitRequest& request);

                /**
                 *修改密钥启用状态。
【消费者批量自动分配 API Key｜修改：新增未完成批次保护，字段不变】目标密钥属于批次且对应项处于 Pending/Running/Reconciling 时，启用/禁用返回 OperationDenied.BatchKeyPending。完成后继续原状态修改；原 GatewayId/SecretKeyId/Status 与 Enable/Disable 枚举不变，成功不新增业务 Result。 
【消费者 API Key 有效期 v1.0.7】私有消费者 ApiKey 启用时在事务内复核最新期限，已过期即使当前 Status=Enable 也拒绝。过期 Key 续期到未来或永久后仍须显式 Enable；恢复成功清除禁用原因、记录 RecoveryTime，状态变更持久化下发任务。人工 Disable 写入 Manual；状态未改变不重复产生事件。
                 * @param req ModifyCloudNativeAPIGatewaySecretKeyStatusRequest
                 * @return ModifyCloudNativeAPIGatewaySecretKeyStatusOutcome
                 */
                ModifyCloudNativeAPIGatewaySecretKeyStatusOutcome ModifyCloudNativeAPIGatewaySecretKeyStatus(const Model::ModifyCloudNativeAPIGatewaySecretKeyStatusRequest &request);
                void ModifyCloudNativeAPIGatewaySecretKeyStatusAsync(const Model::ModifyCloudNativeAPIGatewaySecretKeyStatusRequest& request, const ModifyCloudNativeAPIGatewaySecretKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewaySecretKeyStatusOutcomeCallable ModifyCloudNativeAPIGatewaySecretKeyStatusCallable(const Model::ModifyCloudNativeAPIGatewaySecretKeyStatusRequest& request);

                /**
                 *修改云原生网关服务
                 * @param req ModifyCloudNativeAPIGatewayServiceRequest
                 * @return ModifyCloudNativeAPIGatewayServiceOutcome
                 */
                ModifyCloudNativeAPIGatewayServiceOutcome ModifyCloudNativeAPIGatewayService(const Model::ModifyCloudNativeAPIGatewayServiceRequest &request);
                void ModifyCloudNativeAPIGatewayServiceAsync(const Model::ModifyCloudNativeAPIGatewayServiceRequest& request, const ModifyCloudNativeAPIGatewayServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayServiceOutcomeCallable ModifyCloudNativeAPIGatewayServiceCallable(const Model::ModifyCloudNativeAPIGatewayServiceRequest& request);

                /**
                 *修改云原生网关限流插件(服务)
                 * @param req ModifyCloudNativeAPIGatewayServiceRateLimitRequest
                 * @return ModifyCloudNativeAPIGatewayServiceRateLimitOutcome
                 */
                ModifyCloudNativeAPIGatewayServiceRateLimitOutcome ModifyCloudNativeAPIGatewayServiceRateLimit(const Model::ModifyCloudNativeAPIGatewayServiceRateLimitRequest &request);
                void ModifyCloudNativeAPIGatewayServiceRateLimitAsync(const Model::ModifyCloudNativeAPIGatewayServiceRateLimitRequest& request, const ModifyCloudNativeAPIGatewayServiceRateLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayServiceRateLimitOutcomeCallable ModifyCloudNativeAPIGatewayServiceRateLimitCallable(const Model::ModifyCloudNativeAPIGatewayServiceRateLimitRequest& request);

                /**
                 *批量修改配置文件组
                 * @param req ModifyConfigFileGroupRequest
                 * @return ModifyConfigFileGroupOutcome
                 */
                ModifyConfigFileGroupOutcome ModifyConfigFileGroup(const Model::ModifyConfigFileGroupRequest &request);
                void ModifyConfigFileGroupAsync(const Model::ModifyConfigFileGroupRequest& request, const ModifyConfigFileGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConfigFileGroupOutcomeCallable ModifyConfigFileGroupCallable(const Model::ModifyConfigFileGroupRequest& request);

                /**
                 *修改配置文件
                 * @param req ModifyConfigFilesRequest
                 * @return ModifyConfigFilesOutcome
                 */
                ModifyConfigFilesOutcome ModifyConfigFiles(const Model::ModifyConfigFilesRequest &request);
                void ModifyConfigFilesAsync(const Model::ModifyConfigFilesRequest& request, const ModifyConfigFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConfigFilesOutcomeCallable ModifyConfigFilesCallable(const Model::ModifyConfigFilesRequest& request);

                /**
                 *修改网关实例Konga网络配置
                 * @param req ModifyConsoleNetworkRequest
                 * @return ModifyConsoleNetworkOutcome
                 */
                ModifyConsoleNetworkOutcome ModifyConsoleNetwork(const Model::ModifyConsoleNetworkRequest &request);
                void ModifyConsoleNetworkAsync(const Model::ModifyConsoleNetworkRequest& request, const ModifyConsoleNetworkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConsoleNetworkOutcomeCallable ModifyConsoleNetworkCallable(const Model::ModifyConsoleNetworkRequest& request);

                /**
                 *修改治理中心服务别名
                 * @param req ModifyGovernanceAliasRequest
                 * @return ModifyGovernanceAliasOutcome
                 */
                ModifyGovernanceAliasOutcome ModifyGovernanceAlias(const Model::ModifyGovernanceAliasRequest &request);
                void ModifyGovernanceAliasAsync(const Model::ModifyGovernanceAliasRequest& request, const ModifyGovernanceAliasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernanceAliasOutcomeCallable ModifyGovernanceAliasCallable(const Model::ModifyGovernanceAliasRequest& request);

                /**
                 *修改治理中心服务实例
                 * @param req ModifyGovernanceInstancesRequest
                 * @return ModifyGovernanceInstancesOutcome
                 */
                ModifyGovernanceInstancesOutcome ModifyGovernanceInstances(const Model::ModifyGovernanceInstancesRequest &request);
                void ModifyGovernanceInstancesAsync(const Model::ModifyGovernanceInstancesRequest& request, const ModifyGovernanceInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernanceInstancesOutcomeCallable ModifyGovernanceInstancesCallable(const Model::ModifyGovernanceInstancesRequest& request);

                /**
                 *创建泳道组
                 * @param req ModifyGovernanceLaneGroupsRequest
                 * @return ModifyGovernanceLaneGroupsOutcome
                 */
                ModifyGovernanceLaneGroupsOutcome ModifyGovernanceLaneGroups(const Model::ModifyGovernanceLaneGroupsRequest &request);
                void ModifyGovernanceLaneGroupsAsync(const Model::ModifyGovernanceLaneGroupsRequest& request, const ModifyGovernanceLaneGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernanceLaneGroupsOutcomeCallable ModifyGovernanceLaneGroupsCallable(const Model::ModifyGovernanceLaneGroupsRequest& request);

                /**
                 *修改治理中心命名空间
                 * @param req ModifyGovernanceNamespacesRequest
                 * @return ModifyGovernanceNamespacesOutcome
                 */
                ModifyGovernanceNamespacesOutcome ModifyGovernanceNamespaces(const Model::ModifyGovernanceNamespacesRequest &request);
                void ModifyGovernanceNamespacesAsync(const Model::ModifyGovernanceNamespacesRequest& request, const ModifyGovernanceNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernanceNamespacesOutcomeCallable ModifyGovernanceNamespacesCallable(const Model::ModifyGovernanceNamespacesRequest& request);

                /**
                 *修改治理中心服务
                 * @param req ModifyGovernanceServicesRequest
                 * @return ModifyGovernanceServicesOutcome
                 */
                ModifyGovernanceServicesOutcome ModifyGovernanceServices(const Model::ModifyGovernanceServicesRequest &request);
                void ModifyGovernanceServicesAsync(const Model::ModifyGovernanceServicesRequest& request, const ModifyGovernanceServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernanceServicesOutcomeCallable ModifyGovernanceServicesCallable(const Model::ModifyGovernanceServicesRequest& request);

                /**
                 *修改云原生API网关实例分组基础信息
                 * @param req ModifyNativeGatewayServerGroupRequest
                 * @return ModifyNativeGatewayServerGroupOutcome
                 */
                ModifyNativeGatewayServerGroupOutcome ModifyNativeGatewayServerGroup(const Model::ModifyNativeGatewayServerGroupRequest &request);
                void ModifyNativeGatewayServerGroupAsync(const Model::ModifyNativeGatewayServerGroupRequest& request, const ModifyNativeGatewayServerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNativeGatewayServerGroupOutcomeCallable ModifyNativeGatewayServerGroupCallable(const Model::ModifyNativeGatewayServerGroupRequest& request);

                /**
                 *修改网关服务来源
                 * @param req ModifyNativeGatewayServiceSourceRequest
                 * @return ModifyNativeGatewayServiceSourceOutcome
                 */
                ModifyNativeGatewayServiceSourceOutcome ModifyNativeGatewayServiceSource(const Model::ModifyNativeGatewayServiceSourceRequest &request);
                void ModifyNativeGatewayServiceSourceAsync(const Model::ModifyNativeGatewayServiceSourceRequest& request, const ModifyNativeGatewayServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNativeGatewayServiceSourceOutcomeCallable ModifyNativeGatewayServiceSourceCallable(const Model::ModifyNativeGatewayServiceSourceRequest& request);

                /**
                 *修改云原生API网关实例Kong访问策略，支持白名单或者黑名单。 支持 AccessControlSource=reference 引用实例基础配置，与自定义 CIDR 互斥。
                 * @param req ModifyNetworkAccessStrategyRequest
                 * @return ModifyNetworkAccessStrategyOutcome
                 */
                ModifyNetworkAccessStrategyOutcome ModifyNetworkAccessStrategy(const Model::ModifyNetworkAccessStrategyRequest &request);
                void ModifyNetworkAccessStrategyAsync(const Model::ModifyNetworkAccessStrategyRequest& request, const ModifyNetworkAccessStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNetworkAccessStrategyOutcomeCallable ModifyNetworkAccessStrategyCallable(const Model::ModifyNetworkAccessStrategyRequest& request);

                /**
                 *修改云原生API网关实例网络基本信息，例如带宽以及描述、规格升级，只支持修改客户端公网/内网的信息。
                 * @param req ModifyNetworkBasicInfoRequest
                 * @return ModifyNetworkBasicInfoOutcome
                 */
                ModifyNetworkBasicInfoOutcome ModifyNetworkBasicInfo(const Model::ModifyNetworkBasicInfoRequest &request);
                void ModifyNetworkBasicInfoAsync(const Model::ModifyNetworkBasicInfoRequest& request, const ModifyNetworkBasicInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNetworkBasicInfoOutcomeCallable ModifyNetworkBasicInfoCallable(const Model::ModifyNetworkBasicInfoRequest& request);

                /**
                 *修改云原生网关上游实例节点健康状态
                 * @param req ModifyUpstreamNodeStatusRequest
                 * @return ModifyUpstreamNodeStatusOutcome
                 */
                ModifyUpstreamNodeStatusOutcome ModifyUpstreamNodeStatus(const Model::ModifyUpstreamNodeStatusRequest &request);
                void ModifyUpstreamNodeStatusAsync(const Model::ModifyUpstreamNodeStatusRequest& request, const ModifyUpstreamNodeStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUpstreamNodeStatusOutcomeCallable ModifyUpstreamNodeStatusCallable(const Model::ModifyUpstreamNodeStatusRequest& request);

                /**
                 *开启 WAF 防护
                 * @param req OpenWafProtectionRequest
                 * @return OpenWafProtectionOutcome
                 */
                OpenWafProtectionOutcome OpenWafProtection(const Model::OpenWafProtectionRequest &request);
                void OpenWafProtectionAsync(const Model::OpenWafProtectionRequest& request, const OpenWafProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OpenWafProtectionOutcomeCallable OpenWafProtectionCallable(const Model::OpenWafProtectionRequest& request);

                /**
                 *发布配置文件
                 * @param req PublishConfigFilesRequest
                 * @return PublishConfigFilesOutcome
                 */
                PublishConfigFilesOutcome PublishConfigFiles(const Model::PublishConfigFilesRequest &request);
                void PublishConfigFilesAsync(const Model::PublishConfigFilesRequest& request, const PublishConfigFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PublishConfigFilesOutcomeCallable PublishConfigFilesCallable(const Model::PublishConfigFilesRequest& request);

                /**
                 *从资源（模型 API / MCP Server）移除消费者组授权。
                 * @param req RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest
                 * @return RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome
                 */
                RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome RemoveCloudNativeAPIGatewayConsumerGroupAuth(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest &request);
                void RemoveCloudNativeAPIGatewayConsumerGroupAuthAsync(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable RemoveCloudNativeAPIGatewayConsumerGroupAuthCallable(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest& request);

                /**
                 *将消费者从消费者组移除。
                 * @param req RemoveCloudNativeAPIGatewayConsumerInGroupRequest
                 * @return RemoveCloudNativeAPIGatewayConsumerInGroupOutcome
                 */
                RemoveCloudNativeAPIGatewayConsumerInGroupOutcome RemoveCloudNativeAPIGatewayConsumerInGroup(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest &request);
                void RemoveCloudNativeAPIGatewayConsumerInGroupAsync(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest& request, const RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable RemoveCloudNativeAPIGatewayConsumerInGroupCallable(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest& request);

                /**
                 *重启微服务引擎实例
                 * @param req RestartSREInstanceRequest
                 * @return RestartSREInstanceOutcome
                 */
                RestartSREInstanceOutcome RestartSREInstance(const Model::RestartSREInstanceRequest &request);
                void RestartSREInstanceAsync(const Model::RestartSREInstanceRequest& request, const RestartSREInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartSREInstanceOutcomeCallable RestartSREInstanceCallable(const Model::RestartSREInstanceRequest& request);

                /**
                 *回滚配置发布
                 * @param req RollbackConfigFileReleasesRequest
                 * @return RollbackConfigFileReleasesOutcome
                 */
                RollbackConfigFileReleasesOutcome RollbackConfigFileReleases(const Model::RollbackConfigFileReleasesRequest &request);
                void RollbackConfigFileReleasesAsync(const Model::RollbackConfigFileReleasesRequest& request, const RollbackConfigFileReleasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RollbackConfigFileReleasesOutcomeCallable RollbackConfigFileReleasesCallable(const Model::RollbackConfigFileReleasesRequest& request);

                /**
                 *弹性伸缩策略批量解绑网关分组
                 * @param req UnbindAutoScalerResourceStrategyFromGroupsRequest
                 * @return UnbindAutoScalerResourceStrategyFromGroupsOutcome
                 */
                UnbindAutoScalerResourceStrategyFromGroupsOutcome UnbindAutoScalerResourceStrategyFromGroups(const Model::UnbindAutoScalerResourceStrategyFromGroupsRequest &request);
                void UnbindAutoScalerResourceStrategyFromGroupsAsync(const Model::UnbindAutoScalerResourceStrategyFromGroupsRequest& request, const UnbindAutoScalerResourceStrategyFromGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindAutoScalerResourceStrategyFromGroupsOutcomeCallable UnbindAutoScalerResourceStrategyFromGroupsCallable(const Model::UnbindAutoScalerResourceStrategyFromGroupsRequest& request);

                /**
                 *修改云原生网关证书信息
                 * @param req UpdateCloudNativeAPIGatewayCertificateInfoRequest
                 * @return UpdateCloudNativeAPIGatewayCertificateInfoOutcome
                 */
                UpdateCloudNativeAPIGatewayCertificateInfoOutcome UpdateCloudNativeAPIGatewayCertificateInfo(const Model::UpdateCloudNativeAPIGatewayCertificateInfoRequest &request);
                void UpdateCloudNativeAPIGatewayCertificateInfoAsync(const Model::UpdateCloudNativeAPIGatewayCertificateInfoRequest& request, const UpdateCloudNativeAPIGatewayCertificateInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateCloudNativeAPIGatewayCertificateInfoOutcomeCallable UpdateCloudNativeAPIGatewayCertificateInfoCallable(const Model::UpdateCloudNativeAPIGatewayCertificateInfoRequest& request);

                /**
                 *修改云原生API网关实例的节点规格信息，例如节点扩缩容或者升降配
                 * @param req UpdateCloudNativeAPIGatewaySpecRequest
                 * @return UpdateCloudNativeAPIGatewaySpecOutcome
                 */
                UpdateCloudNativeAPIGatewaySpecOutcome UpdateCloudNativeAPIGatewaySpec(const Model::UpdateCloudNativeAPIGatewaySpecRequest &request);
                void UpdateCloudNativeAPIGatewaySpecAsync(const Model::UpdateCloudNativeAPIGatewaySpecRequest& request, const UpdateCloudNativeAPIGatewaySpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateCloudNativeAPIGatewaySpecOutcomeCallable UpdateCloudNativeAPIGatewaySpecCallable(const Model::UpdateCloudNativeAPIGatewaySpecRequest& request);

                /**
                 *修改引擎公网访问配置
                 * @param req UpdateEngineInternetAccessRequest
                 * @return UpdateEngineInternetAccessOutcome
                 */
                UpdateEngineInternetAccessOutcome UpdateEngineInternetAccess(const Model::UpdateEngineInternetAccessRequest &request);
                void UpdateEngineInternetAccessAsync(const Model::UpdateEngineInternetAccessRequest& request, const UpdateEngineInternetAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateEngineInternetAccessOutcomeCallable UpdateEngineInternetAccessCallable(const Model::UpdateEngineInternetAccessRequest& request);

                /**
                 *更新云原生网关健康检查配置
                 * @param req UpdateUpstreamHealthCheckConfigRequest
                 * @return UpdateUpstreamHealthCheckConfigOutcome
                 */
                UpdateUpstreamHealthCheckConfigOutcome UpdateUpstreamHealthCheckConfig(const Model::UpdateUpstreamHealthCheckConfigRequest &request);
                void UpdateUpstreamHealthCheckConfigAsync(const Model::UpdateUpstreamHealthCheckConfigRequest& request, const UpdateUpstreamHealthCheckConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateUpstreamHealthCheckConfigOutcomeCallable UpdateUpstreamHealthCheckConfigCallable(const Model::UpdateUpstreamHealthCheckConfigRequest& request);

                /**
                 *更新网关上游实例列表，仅支持IPList服务类型
                 * @param req UpdateUpstreamTargetsRequest
                 * @return UpdateUpstreamTargetsOutcome
                 */
                UpdateUpstreamTargetsOutcome UpdateUpstreamTargets(const Model::UpdateUpstreamTargetsRequest &request);
                void UpdateUpstreamTargetsAsync(const Model::UpdateUpstreamTargetsRequest& request, const UpdateUpstreamTargetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateUpstreamTargetsOutcomeCallable UpdateUpstreamTargetsCallable(const Model::UpdateUpstreamTargetsRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_TSE_V20201207_TSECLIENT_H_
