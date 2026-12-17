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

#ifndef TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_
#define TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/ApplyCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/ApplyCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/BindCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/BindCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayAIQuotaConflictRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayAIQuotaConflictResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPRouteMatchRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPRouteMatchResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPToolVersionExistRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPToolVersionExistResponse.h>
#include <tencentcloud/cngw/v20230418/model/CompareCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/CompareCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaAllocationRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaAllocationResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailBindableResourcesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailBindableResourcesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailCapabilitiesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailCapabilitiesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelAPIIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelAPIIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelBillingCatalogsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelBillingCatalogsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCNGWServicesWithRoutesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCNGWServicesWithRoutesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIServiceSourceListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIServiceSourceListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelPriceListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelPriceListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServicesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServicesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPRouteListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPRouteListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolACLListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolACLListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyValueRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyValueResponse.h>
#include <tencentcloud/cngw/v20230418/model/ExportAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/cngw/v20230418/model/ExportAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWLLMModelAPIIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWLLMModelAPIIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/RollbackCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/RollbackCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/UnbindCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/UnbindCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/UpdateCloudNativeAPIGatewayMCPToolsRequest.h>
#include <tencentcloud/cngw/v20230418/model/UpdateCloudNativeAPIGatewayMCPToolsResponse.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            class CngwClient : public AbstractClient
            {
            public:
                CngwClient(const Credential &credential, const std::string &region);
                CngwClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerGroupAuthResponse> AddCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerGroupAuthOutcome> AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest&, AddCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerInGroupResponse> AddCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerInGroupOutcome> AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest&, AddCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ApplyCloudNativeAPIGatewayLLMCacheResponse> ApplyCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<ApplyCloudNativeAPIGatewayLLMCacheOutcome> ApplyCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest&, ApplyCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ApplyCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::BindCloudNativeAPIGatewaySecretKeyResponse> BindCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<BindCloudNativeAPIGatewaySecretKeyOutcome> BindCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::BindCloudNativeAPIGatewaySecretKeyRequest&, BindCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayAIQuotaConflictResponse> CheckCloudNativeAPIGatewayAIQuotaConflictOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayAIQuotaConflictOutcome> CheckCloudNativeAPIGatewayAIQuotaConflictOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest&, CheckCloudNativeAPIGatewayAIQuotaConflictOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayAIQuotaConflictAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayMCPRouteMatchResponse> CheckCloudNativeAPIGatewayMCPRouteMatchOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayMCPRouteMatchOutcome> CheckCloudNativeAPIGatewayMCPRouteMatchOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest&, CheckCloudNativeAPIGatewayMCPRouteMatchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayMCPRouteMatchAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayMCPToolVersionExistResponse> CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome> CheckCloudNativeAPIGatewayMCPToolVersionExistOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest&, CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayMCPToolVersionExistAsyncHandler;
                typedef Outcome<Core::Error, Model::CompareCloudNativeAPIGatewayMCPToolVersionResponse> CompareCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<CompareCloudNativeAPIGatewayMCPToolVersionOutcome> CompareCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest&, CompareCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CompareCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWCustomGuardrailPolicyResponse> CreateAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<CreateAIGWCustomGuardrailPolicyOutcome> CreateAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateAIGWCustomGuardrailPolicyRequest&, CreateAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWMAGResponse> CreateAIGWMAGOutcome;
                typedef std::future<CreateAIGWMAGOutcome> CreateAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateAIGWMAGRequest&, CreateAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayAIQuotaResponse> CreateCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayAIQuotaOutcome> CreateCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayAIQuotaRequest&, CreateCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayAIServiceSourceResponse> CreateCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayAIServiceSourceOutcome> CreateCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest&, CreateCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerResponse> CreateCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerOutcome> CreateCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayConsumerRequest&, CreateCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerGroupResponse> CreateCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerGroupOutcome> CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest&, CreateCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelAPIResponse> CreateCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelAPIOutcome> CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest&, CreateCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelPriceResponse> CreateCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelPriceOutcome> CreateCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest&, CreateCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelServiceResponse> CreateCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelServiceOutcome> CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest&, CreateCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPRouteResponse> CreateCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPRouteOutcome> CreateCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPRouteRequest&, CreateCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPServerResponse> CreateCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPServerOutcome> CreateCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPServerRequest&, CreateCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPToolResponse> CreateCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPToolOutcome> CreateCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPToolRequest&, CreateCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewaySecretKeyResponse> CreateCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<CreateCloudNativeAPIGatewaySecretKeyOutcome> CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewaySecretKeyRequest&, CreateCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest&, CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWCustomGuardrailPolicyResponse> DeleteAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DeleteAIGWCustomGuardrailPolicyOutcome> DeleteAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteAIGWCustomGuardrailPolicyRequest&, DeleteAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWMAGResponse> DeleteAIGWMAGOutcome;
                typedef std::future<DeleteAIGWMAGOutcome> DeleteAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteAIGWMAGRequest&, DeleteAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayAIQuotaResponse> DeleteCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayAIQuotaOutcome> DeleteCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest&, DeleteCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayAIServiceSourceResponse> DeleteCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayAIServiceSourceOutcome> DeleteCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest&, DeleteCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerResponse> DeleteCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerOutcome> DeleteCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayConsumerRequest&, DeleteCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerGroupResponse> DeleteCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerGroupOutcome> DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest&, DeleteCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayIPRestrictionResponse> DeleteCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayIPRestrictionOutcome> DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest&, DeleteCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMCacheResponse> DeleteCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMCacheOutcome> DeleteCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest&, DeleteCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelAPIResponse> DeleteCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelAPIOutcome> DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest&, DeleteCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelPriceResponse> DeleteCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelPriceOutcome> DeleteCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest&, DeleteCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelServiceResponse> DeleteCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelServiceOutcome> DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest&, DeleteCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPRouteResponse> DeleteCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPRouteOutcome> DeleteCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest&, DeleteCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPServerResponse> DeleteCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPServerOutcome> DeleteCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPServerRequest&, DeleteCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPToolResponse> DeleteCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPToolOutcome> DeleteCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPToolRequest&, DeleteCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPToolVersionResponse> DeleteCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPToolVersionOutcome> DeleteCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest&, DeleteCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewaySecretKeyResponse> DeleteCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewaySecretKeyOutcome> DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest&, DeleteCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWConsumerGroupAIQuotaAllocationResponse> DescribeAIGWConsumerGroupAIQuotaAllocationOutcome;
                typedef std::future<DescribeAIGWConsumerGroupAIQuotaAllocationOutcome> DescribeAIGWConsumerGroupAIQuotaAllocationOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest&, DescribeAIGWConsumerGroupAIQuotaAllocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWConsumerGroupAIQuotaAllocationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWConsumerGroupAIQuotaListResponse> DescribeAIGWConsumerGroupAIQuotaListOutcome;
                typedef std::future<DescribeAIGWConsumerGroupAIQuotaListOutcome> DescribeAIGWConsumerGroupAIQuotaListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWConsumerGroupAIQuotaListRequest&, DescribeAIGWConsumerGroupAIQuotaListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWConsumerGroupAIQuotaListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailBindableResourcesResponse> DescribeAIGWCustomGuardrailBindableResourcesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailBindableResourcesOutcome> DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest&, DescribeAIGWCustomGuardrailBindableResourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailCapabilitiesResponse> DescribeAIGWCustomGuardrailCapabilitiesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailCapabilitiesOutcome> DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest&, DescribeAIGWCustomGuardrailCapabilitiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailHitsResponse> DescribeAIGWCustomGuardrailHitsOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailHitsOutcome> DescribeAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailHitsRequest&, DescribeAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyResponse> DescribeAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyOutcome> DescribeAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailPolicyRequest&, DescribeAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyListResponse> DescribeAIGWCustomGuardrailPolicyListOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyListOutcome> DescribeAIGWCustomGuardrailPolicyListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailPolicyListRequest&, DescribeAIGWCustomGuardrailPolicyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWLLMModelAPIIPRestrictionResponse> DescribeAIGWLLMModelAPIIPRestrictionOutcome;
                typedef std::future<DescribeAIGWLLMModelAPIIPRestrictionOutcome> DescribeAIGWLLMModelAPIIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest&, DescribeAIGWLLMModelAPIIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWLLMModelAPIIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWLLMModelBillingCatalogsResponse> DescribeAIGWLLMModelBillingCatalogsOutcome;
                typedef std::future<DescribeAIGWLLMModelBillingCatalogsOutcome> DescribeAIGWLLMModelBillingCatalogsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWLLMModelBillingCatalogsRequest&, DescribeAIGWLLMModelBillingCatalogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWLLMModelBillingCatalogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWMAGResponse> DescribeAIGWMAGOutcome;
                typedef std::future<DescribeAIGWMAGOutcome> DescribeAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWMAGRequest&, DescribeAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWMAGListResponse> DescribeAIGWMAGListOutcome;
                typedef std::future<DescribeAIGWMAGListOutcome> DescribeAIGWMAGListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWMAGListRequest&, DescribeAIGWMAGListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWMAGListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCNGWServicesWithRoutesResponse> DescribeCNGWServicesWithRoutesOutcome;
                typedef std::future<DescribeCNGWServicesWithRoutesOutcome> DescribeCNGWServicesWithRoutesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCNGWServicesWithRoutesRequest&, DescribeCNGWServicesWithRoutesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCNGWServicesWithRoutesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIQuotaResponse> DescribeCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIQuotaOutcome> DescribeCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest&, DescribeCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIQuotaListResponse> DescribeCloudNativeAPIGatewayAIQuotaListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIQuotaListOutcome> DescribeCloudNativeAPIGatewayAIQuotaListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest&, DescribeCloudNativeAPIGatewayAIQuotaListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIQuotaListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIServiceSourceListResponse> DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome> DescribeCloudNativeAPIGatewayAIServiceSourceListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest&, DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIServiceSourceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerResponse> DescribeCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerOutcome> DescribeCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayConsumerRequest&, DescribeCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerGroupResponse> DescribeCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerGroupOutcome> DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest&, DescribeCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayIPRestrictionResponse> DescribeCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayIPRestrictionOutcome> DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest&, DescribeCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheResponse> DescribeCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheOutcome> DescribeCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest&, DescribeCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheListResponse> DescribeCloudNativeAPIGatewayLLMCacheListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheListOutcome> DescribeCloudNativeAPIGatewayLLMCacheListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest&, DescribeCloudNativeAPIGatewayLLMCacheListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse> DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome> DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest&, DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIResponse> DescribeCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIsResponse> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelPriceListResponse> DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome> DescribeCloudNativeAPIGatewayLLMModelPriceListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest&, DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelPriceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServiceResponse> DescribeCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServiceOutcome> DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest&, DescribeCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServicesResponse> DescribeCloudNativeAPIGatewayLLMModelServicesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServicesOutcome> DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest&, DescribeCloudNativeAPIGatewayLLMModelServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse> DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome> DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest&, DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMTokenUsageListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest&, DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPRouteListResponse> DescribeCloudNativeAPIGatewayMCPRouteListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPRouteListOutcome> DescribeCloudNativeAPIGatewayMCPRouteListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest&, DescribeCloudNativeAPIGatewayMCPRouteListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPRouteListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerResponse> DescribeCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerOutcome> DescribeCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerRequest&, DescribeCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerACLResponse> DescribeCloudNativeAPIGatewayMCPServerACLOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerACLOutcome> DescribeCloudNativeAPIGatewayMCPServerACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest&, DescribeCloudNativeAPIGatewayMCPServerACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerACLAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerAuthResponse> DescribeCloudNativeAPIGatewayMCPServerAuthOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerAuthOutcome> DescribeCloudNativeAPIGatewayMCPServerAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest&, DescribeCloudNativeAPIGatewayMCPServerAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerListResponse> DescribeCloudNativeAPIGatewayMCPServerListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerListOutcome> DescribeCloudNativeAPIGatewayMCPServerListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest&, DescribeCloudNativeAPIGatewayMCPServerListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolResponse> DescribeCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolOutcome> DescribeCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolRequest&, DescribeCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolACLListResponse> DescribeCloudNativeAPIGatewayMCPToolACLListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolACLListOutcome> DescribeCloudNativeAPIGatewayMCPToolACLListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest&, DescribeCloudNativeAPIGatewayMCPToolACLListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolACLListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse> DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome> DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest&, DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolImportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolListResponse> DescribeCloudNativeAPIGatewayMCPToolListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolListOutcome> DescribeCloudNativeAPIGatewayMCPToolListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest&, DescribeCloudNativeAPIGatewayMCPToolListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolVersionResponse> DescribeCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolVersionOutcome> DescribeCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest&, DescribeCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolVersionListResponse> DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome> DescribeCloudNativeAPIGatewayMCPToolVersionListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest&, DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolVersionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse> DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome> DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest&, DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolsFromFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyResponse> DescribeCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyOutcome> DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest&, DescribeCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyListResponse> DescribeCloudNativeAPIGatewaySecretKeyListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyListOutcome> DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest&, DescribeCloudNativeAPIGatewaySecretKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyValueResponse> DescribeCloudNativeAPIGatewaySecretKeyValueOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyValueOutcome> DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest&, DescribeCloudNativeAPIGatewaySecretKeyValueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler;
                typedef Outcome<Core::Error, Model::ExportAIGWCustomGuardrailHitsResponse> ExportAIGWCustomGuardrailHitsOutcome;
                typedef std::future<ExportAIGWCustomGuardrailHitsOutcome> ExportAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ExportAIGWCustomGuardrailHitsRequest&, ExportAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExportAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWCustomGuardrailPolicyResponse> ModifyAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<ModifyAIGWCustomGuardrailPolicyOutcome> ModifyAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWCustomGuardrailPolicyRequest&, ModifyAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWLLMModelAPIIPRestrictionResponse> ModifyAIGWLLMModelAPIIPRestrictionOutcome;
                typedef std::future<ModifyAIGWLLMModelAPIIPRestrictionOutcome> ModifyAIGWLLMModelAPIIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest&, ModifyAIGWLLMModelAPIIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWLLMModelAPIIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWMAGResponse> ModifyAIGWMAGOutcome;
                typedef std::future<ModifyAIGWMAGOutcome> ModifyAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWMAGRequest&, ModifyAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayAIQuotaResponse> ModifyCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayAIQuotaOutcome> ModifyCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest&, ModifyCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayAIServiceSourceResponse> ModifyCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayAIServiceSourceOutcome> ModifyCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest&, ModifyCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerResponse> ModifyCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerOutcome> ModifyCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayConsumerRequest&, ModifyCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerGroupResponse> ModifyCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerGroupOutcome> ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest&, ModifyCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelAPIResponse> ModifyCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelAPIOutcome> ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest&, ModifyCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelPriceResponse> ModifyCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelPriceOutcome> ModifyCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest&, ModifyCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelServiceResponse> ModifyCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelServiceOutcome> ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest&, ModifyCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPRouteResponse> ModifyCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPRouteOutcome> ModifyCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest&, ModifyCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPRouteStatusResponse> ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome> ModifyCloudNativeAPIGatewayMCPRouteStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest&, ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPRouteStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerResponse> ModifyCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerOutcome> ModifyCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerRequest&, ModifyCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerACLResponse> ModifyCloudNativeAPIGatewayMCPServerACLOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerACLOutcome> ModifyCloudNativeAPIGatewayMCPServerACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest&, ModifyCloudNativeAPIGatewayMCPServerACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerACLAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerAuthResponse> ModifyCloudNativeAPIGatewayMCPServerAuthOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerAuthOutcome> ModifyCloudNativeAPIGatewayMCPServerAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest&, ModifyCloudNativeAPIGatewayMCPServerAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerStatusResponse> ModifyCloudNativeAPIGatewayMCPServerStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerStatusOutcome> ModifyCloudNativeAPIGatewayMCPServerStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest&, ModifyCloudNativeAPIGatewayMCPServerStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolResponse> ModifyCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolOutcome> ModifyCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolRequest&, ModifyCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolACLResponse> ModifyCloudNativeAPIGatewayMCPToolACLOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolACLOutcome> ModifyCloudNativeAPIGatewayMCPToolACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest&, ModifyCloudNativeAPIGatewayMCPToolACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolACLAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolStatusResponse> ModifyCloudNativeAPIGatewayMCPToolStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolStatusOutcome> ModifyCloudNativeAPIGatewayMCPToolStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest&, ModifyCloudNativeAPIGatewayMCPToolStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewaySecretKeyResponse> ModifyCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewaySecretKeyOutcome> ModifyCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest&, ModifyCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest&, RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerInGroupResponse> RemoveCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerInGroupOutcome> RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest&, RemoveCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::RollbackCloudNativeAPIGatewayMCPToolVersionResponse> RollbackCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<RollbackCloudNativeAPIGatewayMCPToolVersionOutcome> RollbackCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest&, RollbackCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RollbackCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindCloudNativeAPIGatewaySecretKeyResponse> UnbindCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<UnbindCloudNativeAPIGatewaySecretKeyOutcome> UnbindCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest&, UnbindCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateCloudNativeAPIGatewayMCPToolsResponse> UpdateCloudNativeAPIGatewayMCPToolsOutcome;
                typedef std::future<UpdateCloudNativeAPIGatewayMCPToolsOutcome> UpdateCloudNativeAPIGatewayMCPToolsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest&, UpdateCloudNativeAPIGatewayMCPToolsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateCloudNativeAPIGatewayMCPToolsAsyncHandler;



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
                 *创建 模型API 缓存策略
                 * @param req ApplyCloudNativeAPIGatewayLLMCacheRequest
                 * @return ApplyCloudNativeAPIGatewayLLMCacheOutcome
                 */
                ApplyCloudNativeAPIGatewayLLMCacheOutcome ApplyCloudNativeAPIGatewayLLMCache(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest &request);
                void ApplyCloudNativeAPIGatewayLLMCacheAsync(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest& request, const ApplyCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ApplyCloudNativeAPIGatewayLLMCacheOutcomeCallable ApplyCloudNativeAPIGatewayLLMCacheCallable(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *添加密钥与资源的引用关系接口
【消费者批量自动分配 API Key｜修改：内部并发/配额逻辑，字段不变】ResourceType=Consumer 时与批量预留共用实例写锁，单消费者绑定配额使用当前锁定读。仍按原 SecretKeyId、ResourceIds 绑定；消费者目标最多一个，单密钥不能同时绑定多个消费者，成功仍返回 Result=true。此入口不新增 OperationDenied.BatchKeyPending；该错误属于下述四个变更入口的保护逻辑。
【消费者 API Key 有效期 v1.0.7】禁止绑定已过期的私有消费者 ApiKey；锁内重读并校验最新期限与权限，凭证创建/重建携带最新截止时间。绑定不重置明文展示机会；KMS 期限支持受服务端同步能力限制。
                 * @param req BindCloudNativeAPIGatewaySecretKeyRequest
                 * @return BindCloudNativeAPIGatewaySecretKeyOutcome
                 */
                BindCloudNativeAPIGatewaySecretKeyOutcome BindCloudNativeAPIGatewaySecretKey(const Model::BindCloudNativeAPIGatewaySecretKeyRequest &request);
                void BindCloudNativeAPIGatewaySecretKeyAsync(const Model::BindCloudNativeAPIGatewaySecretKeyRequest& request, const BindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindCloudNativeAPIGatewaySecretKeyOutcomeCallable BindCloudNativeAPIGatewaySecretKeyCallable(const Model::BindCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *检查AI网关配额是否冲突

支持 ConsumerGroup。只检查同网关、同资源、同配额类型和同周期的规则是否已存在，停用规则也占用组合；Result=true 表示冲突，不检查上下级分配预算。
                 * @param req CheckCloudNativeAPIGatewayAIQuotaConflictRequest
                 * @return CheckCloudNativeAPIGatewayAIQuotaConflictOutcome
                 */
                CheckCloudNativeAPIGatewayAIQuotaConflictOutcome CheckCloudNativeAPIGatewayAIQuotaConflict(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest &request);
                void CheckCloudNativeAPIGatewayAIQuotaConflictAsync(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest& request, const CheckCloudNativeAPIGatewayAIQuotaConflictAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayAIQuotaConflictOutcomeCallable CheckCloudNativeAPIGatewayAIQuotaConflictCallable(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req CheckCloudNativeAPIGatewayMCPRouteMatchRequest
                 * @return CheckCloudNativeAPIGatewayMCPRouteMatchOutcome
                 */
                CheckCloudNativeAPIGatewayMCPRouteMatchOutcome CheckCloudNativeAPIGatewayMCPRouteMatch(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest &request);
                void CheckCloudNativeAPIGatewayMCPRouteMatchAsync(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest& request, const CheckCloudNativeAPIGatewayMCPRouteMatchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayMCPRouteMatchOutcomeCallable CheckCloudNativeAPIGatewayMCPRouteMatchCallable(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest& request);

                /**
                 *修改云原生智能网关MCP Tool
                 * @param req CheckCloudNativeAPIGatewayMCPToolVersionExistRequest
                 * @return CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome
                 */
                CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome CheckCloudNativeAPIGatewayMCPToolVersionExist(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest &request);
                void CheckCloudNativeAPIGatewayMCPToolVersionExistAsync(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest& request, const CheckCloudNativeAPIGatewayMCPToolVersionExistAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayMCPToolVersionExistOutcomeCallable CheckCloudNativeAPIGatewayMCPToolVersionExistCallable(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest& request);

                /**
                 *修改云原生智能网关MCP Tool
                 * @param req CompareCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return CompareCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                CompareCloudNativeAPIGatewayMCPToolVersionOutcome CompareCloudNativeAPIGatewayMCPToolVersion(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void CompareCloudNativeAPIGatewayMCPToolVersionAsync(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest& request, const CompareCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CompareCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CompareCloudNativeAPIGatewayMCPToolVersionCallable(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *创建自定义安全服务策略。支持按方向审核、外部鉴权、送审窗口与优先级。3.9.9 起每个资源每项能力合计最多绑定 50 条策略，PII 按日志和转发分别计数。相同资源与策略重复绑定不重复占用。超过上限返回 LimitExceeded.LimitExceeded。
                 * @param req CreateAIGWCustomGuardrailPolicyRequest
                 * @return CreateAIGWCustomGuardrailPolicyOutcome
                 */
                CreateAIGWCustomGuardrailPolicyOutcome CreateAIGWCustomGuardrailPolicy(const Model::CreateAIGWCustomGuardrailPolicyRequest &request);
                void CreateAIGWCustomGuardrailPolicyAsync(const Model::CreateAIGWCustomGuardrailPolicyRequest& request, const CreateAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWCustomGuardrailPolicyOutcomeCallable CreateAIGWCustomGuardrailPolicyCallable(const Model::CreateAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *创建AI网关模型访问组。
                 * @param req CreateAIGWMAGRequest
                 * @return CreateAIGWMAGOutcome
                 */
                CreateAIGWMAGOutcome CreateAIGWMAG(const Model::CreateAIGWMAGRequest &request);
                void CreateAIGWMAGAsync(const Model::CreateAIGWMAGRequest& request, const CreateAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWMAGOutcomeCallable CreateAIGWMAGCallable(const Model::CreateAIGWMAGRequest& request);

                /**
                 *创建AI网关配额

支持消费者和消费者组配额。组配额要求网关版本不低于 3.9.8、组处于 active 且不是系统未分组节点；允许超过上下级预算建议保存。
                 * @param req CreateCloudNativeAPIGatewayAIQuotaRequest
                 * @return CreateCloudNativeAPIGatewayAIQuotaOutcome
                 */
                CreateCloudNativeAPIGatewayAIQuotaOutcome CreateCloudNativeAPIGatewayAIQuota(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest &request);
                void CreateCloudNativeAPIGatewayAIQuotaAsync(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest& request, const CreateCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayAIQuotaOutcomeCallable CreateCloudNativeAPIGatewayAIQuotaCallable(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *创建云原生网关AI服务来源
                 * @param req CreateCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return CreateCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                CreateCloudNativeAPIGatewayAIServiceSourceOutcome CreateCloudNativeAPIGatewayAIServiceSource(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void CreateCloudNativeAPIGatewayAIServiceSourceAsync(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest& request, const CreateCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayAIServiceSourceOutcomeCallable CreateCloudNativeAPIGatewayAIServiceSourceCallable(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest& request);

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
                 *创建AI 网关消费者组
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
                 *创建AI网关模型单价配置
                 * @param req CreateCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelPriceOutcome CreateCloudNativeAPIGatewayLLMModelPrice(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelPriceAsync(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest& request, const CreateCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelPriceOutcomeCallable CreateCloudNativeAPIGatewayLLMModelPriceCallable(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *创建指定网关实例内的 LLM 模型服务。同一网关下 Name 唯一。可为明确请求 gzip 的供应商选择是否关闭上游压缩协商。
                 * @param req CreateCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelServiceOutcome CreateCloudNativeAPIGatewayLLMModelService(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelServiceAsync(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request, const CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CreateCloudNativeAPIGatewayLLMModelServiceCallable(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req CreateCloudNativeAPIGatewayMCPRouteRequest
                 * @return CreateCloudNativeAPIGatewayMCPRouteOutcome
                 */
                CreateCloudNativeAPIGatewayMCPRouteOutcome CreateCloudNativeAPIGatewayMCPRoute(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest &request);
                void CreateCloudNativeAPIGatewayMCPRouteAsync(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest& request, const CreateCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPRouteOutcomeCallable CreateCloudNativeAPIGatewayMCPRouteCallable(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *创建AI网关MCP Server
                 * @param req CreateCloudNativeAPIGatewayMCPServerRequest
                 * @return CreateCloudNativeAPIGatewayMCPServerOutcome
                 */
                CreateCloudNativeAPIGatewayMCPServerOutcome CreateCloudNativeAPIGatewayMCPServer(const Model::CreateCloudNativeAPIGatewayMCPServerRequest &request);
                void CreateCloudNativeAPIGatewayMCPServerAsync(const Model::CreateCloudNativeAPIGatewayMCPServerRequest& request, const CreateCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPServerOutcomeCallable CreateCloudNativeAPIGatewayMCPServerCallable(const Model::CreateCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *创建AI网关MCP Tool
                 * @param req CreateCloudNativeAPIGatewayMCPToolRequest
                 * @return CreateCloudNativeAPIGatewayMCPToolOutcome
                 */
                CreateCloudNativeAPIGatewayMCPToolOutcome CreateCloudNativeAPIGatewayMCPTool(const Model::CreateCloudNativeAPIGatewayMCPToolRequest &request);
                void CreateCloudNativeAPIGatewayMCPToolAsync(const Model::CreateCloudNativeAPIGatewayMCPToolRequest& request, const CreateCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPToolOutcomeCallable CreateCloudNativeAPIGatewayMCPToolCallable(const Model::CreateCloudNativeAPIGatewayMCPToolRequest& request);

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
                 *创建或编辑云原生网关访问控制
                 * @param req CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest
                 * @return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome CreateOrModifyCloudNativeAPIGatewayIPRestriction(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest &request);
                void CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsync(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request, const CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable CreateOrModifyCloudNativeAPIGatewayIPRestrictionCallable(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *先清理该策略的 Route 插件投影，再删除策略和绑定。清理失败返回 Result.Success=false，保留策略供排障后重试；不删除绑定的模型、MCP、Agent 或审核引擎服务。网关需满足最低版本 3.9.6，且已安装、启用并加载 cngw-ai-custom-guardrail。创建、修改、删除要求网关处于稳定 Running 状态，升级/回滚/撤销升级期间不能修改策略。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DeleteAIGWCustomGuardrailPolicyRequest
                 * @return DeleteAIGWCustomGuardrailPolicyOutcome
                 */
                DeleteAIGWCustomGuardrailPolicyOutcome DeleteAIGWCustomGuardrailPolicy(const Model::DeleteAIGWCustomGuardrailPolicyRequest &request);
                void DeleteAIGWCustomGuardrailPolicyAsync(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request, const DeleteAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWCustomGuardrailPolicyOutcomeCallable DeleteAIGWCustomGuardrailPolicyCallable(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *删除AI网关模型访问组。
                 * @param req DeleteAIGWMAGRequest
                 * @return DeleteAIGWMAGOutcome
                 */
                DeleteAIGWMAGOutcome DeleteAIGWMAG(const Model::DeleteAIGWMAGRequest &request);
                void DeleteAIGWMAGAsync(const Model::DeleteAIGWMAGRequest& request, const DeleteAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWMAGOutcomeCallable DeleteAIGWMAGCallable(const Model::DeleteAIGWMAGRequest& request);

                /**
                 *删除AI网关配额

按规则 Id 删除 Consumer 或 ConsumerGroup 配额；组织失效后仍可删除其规则。成功无业务 Result 字段。
                 * @param req DeleteCloudNativeAPIGatewayAIQuotaRequest
                 * @return DeleteCloudNativeAPIGatewayAIQuotaOutcome
                 */
                DeleteCloudNativeAPIGatewayAIQuotaOutcome DeleteCloudNativeAPIGatewayAIQuota(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest &request);
                void DeleteCloudNativeAPIGatewayAIQuotaAsync(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest& request, const DeleteCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayAIQuotaOutcomeCallable DeleteCloudNativeAPIGatewayAIQuotaCallable(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *删除云原生网关AI服务来源
                 * @param req DeleteCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return DeleteCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                DeleteCloudNativeAPIGatewayAIServiceSourceOutcome DeleteCloudNativeAPIGatewayAIServiceSource(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void DeleteCloudNativeAPIGatewayAIServiceSourceAsync(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest& request, const DeleteCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayAIServiceSourceOutcomeCallable DeleteCloudNativeAPIGatewayAIServiceSourceCallable(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest& request);

                /**
                 *删除AI 网关消费者（被绑定到消费者组/密钥时需先解绑）。
                 * @param req DeleteCloudNativeAPIGatewayConsumerRequest
                 * @return DeleteCloudNativeAPIGatewayConsumerOutcome
                 */
                DeleteCloudNativeAPIGatewayConsumerOutcome DeleteCloudNativeAPIGatewayConsumer(const Model::DeleteCloudNativeAPIGatewayConsumerRequest &request);
                void DeleteCloudNativeAPIGatewayConsumerAsync(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request, const DeleteCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayConsumerOutcomeCallable DeleteCloudNativeAPIGatewayConsumerCallable(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *删除AI网关消费者组

同步组仅在 soft_deleted 状态且全部依赖已清理后允许手动硬删除；ConsumerGroupId 使用组织 UUID。存在配额规则时须先删除规则，单纯停用不能解除依赖。硬删除时重新校验，依赖变化可能导致删除失败。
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
                 *删除模型API 缓存策略
                 * @param req DeleteCloudNativeAPIGatewayLLMCacheRequest
                 * @return DeleteCloudNativeAPIGatewayLLMCacheOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMCacheOutcome DeleteCloudNativeAPIGatewayLLMCache(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest &request);
                void DeleteCloudNativeAPIGatewayLLMCacheAsync(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest& request, const DeleteCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMCacheOutcomeCallable DeleteCloudNativeAPIGatewayLLMCacheCallable(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *删除 LLM 模型 API。
                 * @param req DeleteCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcome DeleteCloudNativeAPIGatewayLLMModelAPI(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelAPIAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request, const DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelAPICallable(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *删除AI网关LLM模型单价配置
                 * @param req DeleteCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelPriceOutcome DeleteCloudNativeAPIGatewayLLMModelPrice(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelPriceAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelPriceOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelPriceCallable(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *删除 LLM 模型服务（被模型 API 绑定时需先解绑）。
                 * @param req DeleteCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcome DeleteCloudNativeAPIGatewayLLMModelService(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelServiceAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelServiceCallable(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req DeleteCloudNativeAPIGatewayMCPRouteRequest
                 * @return DeleteCloudNativeAPIGatewayMCPRouteOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPRouteOutcome DeleteCloudNativeAPIGatewayMCPRoute(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest &request);
                void DeleteCloudNativeAPIGatewayMCPRouteAsync(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest& request, const DeleteCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPRouteOutcomeCallable DeleteCloudNativeAPIGatewayMCPRouteCallable(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *删除AI网关MCP服务
                 * @param req DeleteCloudNativeAPIGatewayMCPServerRequest
                 * @return DeleteCloudNativeAPIGatewayMCPServerOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPServerOutcome DeleteCloudNativeAPIGatewayMCPServer(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest &request);
                void DeleteCloudNativeAPIGatewayMCPServerAsync(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest& request, const DeleteCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPServerOutcomeCallable DeleteCloudNativeAPIGatewayMCPServerCallable(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *删除AI网关MCP Tool
                 * @param req DeleteCloudNativeAPIGatewayMCPToolRequest
                 * @return DeleteCloudNativeAPIGatewayMCPToolOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPToolOutcome DeleteCloudNativeAPIGatewayMCPTool(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest &request);
                void DeleteCloudNativeAPIGatewayMCPToolAsync(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest& request, const DeleteCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPToolOutcomeCallable DeleteCloudNativeAPIGatewayMCPToolCallable(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *修改云原生智能网关MCP Tool
                 * @param req DeleteCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return DeleteCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPToolVersionOutcome DeleteCloudNativeAPIGatewayMCPToolVersion(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void DeleteCloudNativeAPIGatewayMCPToolVersionAsync(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest& request, const DeleteCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPToolVersionOutcomeCallable DeleteCloudNativeAPIGatewayMCPToolVersionCallable(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest& request);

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
                 *查询创建或修改消费者组配额时的配置参考。按同配额类型和同周期返回 AllocatedQuota 及可选 SuggestedQuotaLimit，不读取实际用量、不预占额度、不阻止保存。无有效配额祖先时省略 SuggestedQuotaLimit，表示无上级限额约束。要求网关不低于 3.9.8、目标组 active 且非系统未分组节点。
                 * @param req DescribeAIGWConsumerGroupAIQuotaAllocationRequest
                 * @return DescribeAIGWConsumerGroupAIQuotaAllocationOutcome
                 */
                DescribeAIGWConsumerGroupAIQuotaAllocationOutcome DescribeAIGWConsumerGroupAIQuotaAllocation(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest &request);
                void DescribeAIGWConsumerGroupAIQuotaAllocationAsync(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest& request, const DescribeAIGWConsumerGroupAIQuotaAllocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWConsumerGroupAIQuotaAllocationOutcomeCallable DescribeAIGWConsumerGroupAIQuotaAllocationCallable(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest& request);

                /**
                 *按当前组与祖先或下级组与直属成员的关系查询实际配额规则、用量和告警。返回启用及停用规则，不为无规则资源补零，不返回 DefaultPolicy。先筛选再分页，告警统计覆盖完整关系范围。自定义和同步组织均按全部父边及全部成员归属确定范围，不按 IsPrimary 筛选，重复资源去重。网关版本不低于 3.9.8，失效组可读取规则。
                 * @param req DescribeAIGWConsumerGroupAIQuotaListRequest
                 * @return DescribeAIGWConsumerGroupAIQuotaListOutcome
                 */
                DescribeAIGWConsumerGroupAIQuotaListOutcome DescribeAIGWConsumerGroupAIQuotaList(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest &request);
                void DescribeAIGWConsumerGroupAIQuotaListAsync(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest& request, const DescribeAIGWConsumerGroupAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWConsumerGroupAIQuotaListOutcomeCallable DescribeAIGWConsumerGroupAIQuotaListCallable(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest& request);

                /**
                 *按一种业务资源类型分页查询绑定候选及 Route 占用情况。编辑策略时传 PolicyId 排除自身占用，选择时同时检查 Supported 和 Occupied。当前屏蔽的 Dify/Custom Agent、Legacy SSE MCP 不进入可绑定列表。创建策略时使用 ResourceId，不使用 RouteIds。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailBindableResourcesRequest
                 * @return DescribeAIGWCustomGuardrailBindableResourcesOutcome
                 */
                DescribeAIGWCustomGuardrailBindableResourcesOutcome DescribeAIGWCustomGuardrailBindableResources(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest &request);
                void DescribeAIGWCustomGuardrailBindableResourcesAsync(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request, const DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable DescribeAIGWCustomGuardrailBindableResourcesCallable(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request);

                /**
                 *查询当前控制面支持的协议分类、业务资源类型、审核方向及限制。会校验网关版本和插件可用性。Limits 是能力说明，不等于创建/修改策略可配置的字段，也不是逐个数据面实例的实时状态。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailCapabilitiesRequest
                 * @return DescribeAIGWCustomGuardrailCapabilitiesOutcome
                 */
                DescribeAIGWCustomGuardrailCapabilitiesOutcome DescribeAIGWCustomGuardrailCapabilities(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest &request);
                void DescribeAIGWCustomGuardrailCapabilitiesAsync(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request, const DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable DescribeAIGWCustomGuardrailCapabilitiesCallable(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request);

                /**
                 *从网关 RuntimeEventLog 对应 CLS 主题分页查询审核记录，调用前需开启日志投递。按时间倒序返回，查询时间入参为 Unix 秒，记录 Timestamp 为 Unix 毫秒；同一流式业务请求可有多次审核记录。当前查询无导出接口的 1000 条截断限制，使用 Offset/Limit 翻页。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailHitsRequest
                 * @return DescribeAIGWCustomGuardrailHitsOutcome
                 */
                DescribeAIGWCustomGuardrailHitsOutcome DescribeAIGWCustomGuardrailHits(const Model::DescribeAIGWCustomGuardrailHitsRequest &request);
                void DescribeAIGWCustomGuardrailHitsAsync(const Model::DescribeAIGWCustomGuardrailHitsRequest& request, const DescribeAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailHitsOutcomeCallable DescribeAIGWCustomGuardrailHitsCallable(const Model::DescribeAIGWCustomGuardrailHitsRequest& request);

                /**
                 *查询已有策略、脱敏鉴权配置、资源绑定与配置同步状态。Result 本身就是策略对象，不是 Result.Policy。密钥不返回明文，编辑时省略 ApiKey 即可保留。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailPolicyRequest
                 * @return DescribeAIGWCustomGuardrailPolicyOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyOutcome DescribeAIGWCustomGuardrailPolicy(const Model::DescribeAIGWCustomGuardrailPolicyRequest &request);
                void DescribeAIGWCustomGuardrailPolicyAsync(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request, const DescribeAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyOutcomeCallable DescribeAIGWCustomGuardrailPolicyCallable(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *按网关分页查询策略；Limit 必填，范围 1～100，Offset 默认 0。支持名称/描述搜索及配置过滤；同项多值 OR，不同过滤项 AND。Result.DataList 为策略数组。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
                 * @param req DescribeAIGWCustomGuardrailPolicyListRequest
                 * @return DescribeAIGWCustomGuardrailPolicyListOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyListOutcome DescribeAIGWCustomGuardrailPolicyList(const Model::DescribeAIGWCustomGuardrailPolicyListRequest &request);
                void DescribeAIGWCustomGuardrailPolicyListAsync(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request, const DescribeAIGWCustomGuardrailPolicyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyListOutcomeCallable DescribeAIGWCustomGuardrailPolicyListCallable(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request);

                /**
                 *查询指定模型 API 的 IP 黑白名单配置。已配置时返回启用状态、名单类型和地址列表。

在支持空名单回包的管控版本中，未配置 IP 黑白名单或网关不支持该能力时，返回 Enable=false、AddressList=[]，并省略 RestrictionType。
                 * @param req DescribeAIGWLLMModelAPIIPRestrictionRequest
                 * @return DescribeAIGWLLMModelAPIIPRestrictionOutcome
                 */
                DescribeAIGWLLMModelAPIIPRestrictionOutcome DescribeAIGWLLMModelAPIIPRestriction(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest &request);
                void DescribeAIGWLLMModelAPIIPRestrictionAsync(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest& request, const DescribeAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWLLMModelAPIIPRestrictionOutcomeCallable DescribeAIGWLLMModelAPIIPRestrictionCallable(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest& request);

                /**
                 *查询已启用且当前引擎兼容的多模态模型计费目录，用于选择模型、计价单位及固定计费项。
                 * @param req DescribeAIGWLLMModelBillingCatalogsRequest
                 * @return DescribeAIGWLLMModelBillingCatalogsOutcome
                 */
                DescribeAIGWLLMModelBillingCatalogsOutcome DescribeAIGWLLMModelBillingCatalogs(const Model::DescribeAIGWLLMModelBillingCatalogsRequest &request);
                void DescribeAIGWLLMModelBillingCatalogsAsync(const Model::DescribeAIGWLLMModelBillingCatalogsRequest& request, const DescribeAIGWLLMModelBillingCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWLLMModelBillingCatalogsOutcomeCallable DescribeAIGWLLMModelBillingCatalogsCallable(const Model::DescribeAIGWLLMModelBillingCatalogsRequest& request);

                /**
                 *查询模型访问组详情。
                 * @param req DescribeAIGWMAGRequest
                 * @return DescribeAIGWMAGOutcome
                 */
                DescribeAIGWMAGOutcome DescribeAIGWMAG(const Model::DescribeAIGWMAGRequest &request);
                void DescribeAIGWMAGAsync(const Model::DescribeAIGWMAGRequest& request, const DescribeAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWMAGOutcomeCallable DescribeAIGWMAGCallable(const Model::DescribeAIGWMAGRequest& request);

                /**
                 *查询模型访问组列表。
                 * @param req DescribeAIGWMAGListRequest
                 * @return DescribeAIGWMAGListOutcome
                 */
                DescribeAIGWMAGListOutcome DescribeAIGWMAGList(const Model::DescribeAIGWMAGListRequest &request);
                void DescribeAIGWMAGListAsync(const Model::DescribeAIGWMAGListRequest& request, const DescribeAIGWMAGListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWMAGListOutcomeCallable DescribeAIGWMAGListCallable(const Model::DescribeAIGWMAGListRequest& request);

                /**
                 *查询云原生网关服务和路由列表
                 * @param req DescribeCNGWServicesWithRoutesRequest
                 * @return DescribeCNGWServicesWithRoutesOutcome
                 */
                DescribeCNGWServicesWithRoutesOutcome DescribeCNGWServicesWithRoutes(const Model::DescribeCNGWServicesWithRoutesRequest &request);
                void DescribeCNGWServicesWithRoutesAsync(const Model::DescribeCNGWServicesWithRoutesRequest& request, const DescribeCNGWServicesWithRoutesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCNGWServicesWithRoutesOutcomeCallable DescribeCNGWServicesWithRoutesCallable(const Model::DescribeCNGWServicesWithRoutesRequest& request);

                /**
                 *查询AI网关配额

支持 ConsumerGroup 配额，返回 ConsumerGroupPath、ConsumerGroupActive 及实际用量；失效组的规则仍可查询。
                 * @param req DescribeCloudNativeAPIGatewayAIQuotaRequest
                 * @return DescribeCloudNativeAPIGatewayAIQuotaOutcome
                 */
                DescribeCloudNativeAPIGatewayAIQuotaOutcome DescribeCloudNativeAPIGatewayAIQuota(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest &request);
                void DescribeCloudNativeAPIGatewayAIQuotaAsync(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIQuotaOutcomeCallable DescribeCloudNativeAPIGatewayAIQuotaCallable(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *查询AI配额配置列表

支持按 ConsumerGroup 查询组自身配额，默认仍只查询 Consumer；返回组路径、有效状态及实际用量。上下级关联配额请使用 DescribeAIGWConsumerGroupAIQuotaList。
                 * @param req DescribeCloudNativeAPIGatewayAIQuotaListRequest
                 * @return DescribeCloudNativeAPIGatewayAIQuotaListOutcome
                 */
                DescribeCloudNativeAPIGatewayAIQuotaListOutcome DescribeCloudNativeAPIGatewayAIQuotaList(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest &request);
                void DescribeCloudNativeAPIGatewayAIQuotaListAsync(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIQuotaListOutcomeCallable DescribeCloudNativeAPIGatewayAIQuotaListCallable(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest& request);

                /**
                 *查询云原生网关AI服务来源
                 * @param req DescribeCloudNativeAPIGatewayAIServiceSourceListRequest
                 * @return DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome
                 */
                DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome DescribeCloudNativeAPIGatewayAIServiceSourceList(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest &request);
                void DescribeCloudNativeAPIGatewayAIServiceSourceListAsync(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest& request, const DescribeCloudNativeAPIGatewayAIServiceSourceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIServiceSourceListOutcomeCallable DescribeCloudNativeAPIGatewayAIServiceSourceListCallable(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest& request);

                /**
                 *查询云原生消费者详情

组织架构扩展：保留原消费者详情与完整字段，ConsumerGroups 补齐对应组织成员关系；同步成员保持目录归属隔离。
                 * @param req DescribeCloudNativeAPIGatewayConsumerRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerOutcome DescribeCloudNativeAPIGatewayConsumer(const Model::DescribeCloudNativeAPIGatewayConsumerRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerAsync(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request, const DescribeCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerOutcomeCallable DescribeCloudNativeAPIGatewayConsumerCallable(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *查询消费者组详情。

组织架构扩展：ConsumerGroupId 同时支持原 cg-* 和组织部门 UUID；保留状态、数量、时间和描述逻辑。原普通组状态为 Enable/Disable，目录部门状态为 active/disabled/soft_deleted。
                 * @param req DescribeCloudNativeAPIGatewayConsumerGroupRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerGroupOutcome DescribeCloudNativeAPIGatewayConsumerGroup(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerGroupAsync(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request, const DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable DescribeCloudNativeAPIGatewayConsumerGroupCallable(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *查询云原生网关访问控制
                 * @param req DescribeCloudNativeAPIGatewayIPRestrictionRequest
                 * @return DescribeCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                DescribeCloudNativeAPIGatewayIPRestrictionOutcome DescribeCloudNativeAPIGatewayIPRestriction(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest &request);
                void DescribeCloudNativeAPIGatewayIPRestrictionAsync(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request, const DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable DescribeCloudNativeAPIGatewayIPRestrictionCallable(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *查询 模型API 缓存策略
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheOutcome DescribeCloudNativeAPIGatewayLLMCache(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *分页查询模型API缓存策略列表
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheListOutcome DescribeCloudNativeAPIGatewayLLMCacheList(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheListAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheListOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheListCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest& request);

                /**
                 *查询模型API缓存策略配置汇总信息
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome DescribeCloudNativeAPIGatewayLLMCacheOverview(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheOverviewAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheOverviewCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest& request);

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
                 *查询 AI 网关LLM模型单价列表
                 * @param req DescribeCloudNativeAPIGatewayLLMModelPriceListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome DescribeCloudNativeAPIGatewayLLMModelPriceList(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelPriceListAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest& request, const DescribeCloudNativeAPIGatewayLLMModelPriceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelPriceListOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelPriceListCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest& request);

                /**
                 *查询单个 LLM 模型服务详情。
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
                 *查询 AI 网关 Token 用量列表。网关版本不低于 3.9.8 且 Dimension=ConsumerGroup 时，未指定节点筛选则列出 Kong CP 当前目录的全部真实节点，包含同步、自定义、禁用及保留中的软删节点，排除合成展示节点。按当前名称、节点 UUID 升序，先分页节点再查询历史指标；无调用节点仍返回，Token 与请求数补零。节点指标包含历史下属，同一请求可计入多个组行，不能逐行相加作为网关总量。 网关版本不低于 3.9.8 时，所有支持维度的消费者组筛选统一为 ConsumerGroupId / ConsumerGroupName，均按历史归属查询；旧 OrganizationNodeId / OrganizationNodeName 筛选不再接受。
                 * @param req DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome DescribeCloudNativeAPIGatewayLLMTokenUsageList(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMTokenUsageListAsync(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcomeCallable DescribeCloudNativeAPIGatewayLLMTokenUsageListCallable(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest& request);

                /**
                 *查询 AI 网关 Token 用量汇总。网关版本不低于 3.9.8 且 Dimension=ConsumerGroup 时，按历史归属对日志并集去重统计；无节点筛选则查询全部成功归属且祖先集合非空的日志，不依赖当前组织目录候选。返回一份汇总，TopConsumers 为空数组。 网关版本不低于 3.9.8 时，所有支持维度的消费者组筛选统一为 ConsumerGroupId / ConsumerGroupName，均按历史归属查询；旧 OrganizationNodeId / OrganizationNodeName 筛选不再接受。
                 * @param req DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest
                 * @return DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome DescribeCloudNativeAPIGatewayLLMTokenUsageStatistics(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest &request);
                void DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsync(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcomeCallable DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsCallable(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req DescribeCloudNativeAPIGatewayMCPRouteListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPRouteListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPRouteListOutcome DescribeCloudNativeAPIGatewayMCPRouteList(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPRouteListAsync(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest& request, const DescribeCloudNativeAPIGatewayMCPRouteListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPRouteListOutcomeCallable DescribeCloudNativeAPIGatewayMCPRouteListCallable(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest& request);

                /**
                 *查询AI 网关MCP服务信息
                 * @param req DescribeCloudNativeAPIGatewayMCPServerRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerOutcome DescribeCloudNativeAPIGatewayMCPServer(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *查看 MCP Server ACL
                 * @param req DescribeCloudNativeAPIGatewayMCPServerACLRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerACLOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerACLOutcome DescribeCloudNativeAPIGatewayMCPServerACL(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerACLAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest& request, const DescribeCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerACLOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerACLCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest& request);

                /**
                 *查询 MCP Server 的认证配置
                 * @param req DescribeCloudNativeAPIGatewayMCPServerAuthRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerAuthOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerAuthOutcome DescribeCloudNativeAPIGatewayMCPServerAuth(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerAuthAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerAuthOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerAuthCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest& request);

                /**
                 *AI网关查询MCP服务列表
                 * @param req DescribeCloudNativeAPIGatewayMCPServerListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerListOutcome DescribeCloudNativeAPIGatewayMCPServerList(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerListAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest& request, const DescribeCloudNativeAPIGatewayMCPServerListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerListOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerListCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest& request);

                /**
                 *查看AI网关MCP Tool
                 * @param req DescribeCloudNativeAPIGatewayMCPToolRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolOutcome DescribeCloudNativeAPIGatewayMCPTool(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest& request, const DescribeCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *查询云原生网关 MCP Server 下所有 Tool 的 ACL 状态一览（含 Server ACLType 回显）。
                 * @param req DescribeCloudNativeAPIGatewayMCPToolACLListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolACLListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolACLListOutcome DescribeCloudNativeAPIGatewayMCPToolACLList(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolACLListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolACLListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolACLListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolACLListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest& request);

                /**
                 *查询批量导入MCP Tools的任务进度
                 * @param req DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome DescribeCloudNativeAPIGatewayMCPToolImportTask(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolImportTaskAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest& request, const DescribeCloudNativeAPIGatewayMCPToolImportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolImportTaskCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest& request);

                /**
                 *查询 AI 网关MCP Tool 列表
                 * @param req DescribeCloudNativeAPIGatewayMCPToolListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolListOutcome DescribeCloudNativeAPIGatewayMCPToolList(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest& request);

                /**
                 *修改云原生智能网关MCP Tool
                 * @param req DescribeCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolVersionOutcome DescribeCloudNativeAPIGatewayMCPToolVersion(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolVersionAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolVersionOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolVersionCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *修改云原生智能网关MCP Tool
                 * @param req DescribeCloudNativeAPIGatewayMCPToolVersionListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome DescribeCloudNativeAPIGatewayMCPToolVersionList(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolVersionListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolVersionListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolVersionListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest& request);

                /**
                 *从OpenAPI文件中解析出可导入的MCP tools
                 * @param req DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome DescribeCloudNativeAPIGatewayMCPToolsFromFile(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolsFromFileAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest& request, const DescribeCloudNativeAPIGatewayMCPToolsFromFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolsFromFileCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest& request);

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
                 *从 RuntimeEventLog 对应 CLS 主题同步导出审核记录，需先开启投递。单次最多 1000 条，可选择 csv（默认）或 json；Result.Content 是 Base64 编码文件内容，不是下载链接。Truncated=true 时可能还有更多记录，请缩小时间范围分别导出。

本产品为 cngw，版本为 2023-04-18。公共参数及签名按云 API 规范配置；在 API Explorer 选择目标环境，示例正文仅为业务参数，中文诊断示例以公共参数 Language=zh-CN 为前提。响应业务字段统一位于 Response.Result，Response.RequestId 为云 API 请求 ID；HTTP 成功不代表 Result.Success=true。示例 ID、域名和鉴权值均为占位内容，须替换为实际值。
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
                 *为指定模型 API 启用、更新或关闭 IP 黑白名单。启用时须提供名单类型和 IP 地址列表。每次请求整体覆盖原配置。
                 * @param req ModifyAIGWLLMModelAPIIPRestrictionRequest
                 * @return ModifyAIGWLLMModelAPIIPRestrictionOutcome
                 */
                ModifyAIGWLLMModelAPIIPRestrictionOutcome ModifyAIGWLLMModelAPIIPRestriction(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest &request);
                void ModifyAIGWLLMModelAPIIPRestrictionAsync(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest& request, const ModifyAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWLLMModelAPIIPRestrictionOutcomeCallable ModifyAIGWLLMModelAPIIPRestrictionCallable(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest& request);

                /**
                 *修改AI网关模型访问组。
                 * @param req ModifyAIGWMAGRequest
                 * @return ModifyAIGWMAGOutcome
                 */
                ModifyAIGWMAGOutcome ModifyAIGWMAG(const Model::ModifyAIGWMAGRequest &request);
                void ModifyAIGWMAGAsync(const Model::ModifyAIGWMAGRequest& request, const ModifyAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWMAGOutcomeCallable ModifyAIGWMAGCallable(const Model::ModifyAIGWMAGRequest& request);

                /**
                 *修改AI网关配额

根据规则 Id 修改，不能更换资源绑定。除 GatewayId、Id 外均可选；仅停用时可清理失效组规则。ConsumerGroup 只支持 Reject，修改规则不强校验上下级分配预算。
                 * @param req ModifyCloudNativeAPIGatewayAIQuotaRequest
                 * @return ModifyCloudNativeAPIGatewayAIQuotaOutcome
                 */
                ModifyCloudNativeAPIGatewayAIQuotaOutcome ModifyCloudNativeAPIGatewayAIQuota(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest &request);
                void ModifyCloudNativeAPIGatewayAIQuotaAsync(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest& request, const ModifyCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayAIQuotaOutcomeCallable ModifyCloudNativeAPIGatewayAIQuotaCallable(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *修改云原生网关AI服务来源
                 * @param req ModifyCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return ModifyCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                ModifyCloudNativeAPIGatewayAIServiceSourceOutcome ModifyCloudNativeAPIGatewayAIServiceSource(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void ModifyCloudNativeAPIGatewayAIServiceSourceAsync(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest& request, const ModifyCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayAIServiceSourceOutcomeCallable ModifyCloudNativeAPIGatewayAIServiceSourceCallable(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest& request);

                /**
                 *修改AI网关消费者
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
                 *修改 LLM 模型单价配置
                 * @param req ModifyCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelPriceOutcome ModifyCloudNativeAPIGatewayLLMModelPrice(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelPriceAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelPriceOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelPriceCallable(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *更新指定网关实例内的 LLM 模型服务，可调整该服务向上游请求压缩响应的协商方式。
                 * @param req ModifyCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcome ModifyCloudNativeAPIGatewayLLMModelService(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelServiceAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelServiceCallable(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req ModifyCloudNativeAPIGatewayMCPRouteRequest
                 * @return ModifyCloudNativeAPIGatewayMCPRouteOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPRouteOutcome ModifyCloudNativeAPIGatewayMCPRoute(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest &request);
                void ModifyCloudNativeAPIGatewayMCPRouteAsync(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPRouteOutcomeCallable ModifyCloudNativeAPIGatewayMCPRouteCallable(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *上传插件前置操作，获取COS相关信息
                 * @param req ModifyCloudNativeAPIGatewayMCPRouteStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome ModifyCloudNativeAPIGatewayMCPRouteStatus(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPRouteStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPRouteStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPRouteStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest& request);

                /**
                 *修改MCP服务配置
                 * @param req ModifyCloudNativeAPIGatewayMCPServerRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerOutcome ModifyCloudNativeAPIGatewayMCPServer(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *修改 MCP Server ACL
                 * @param req ModifyCloudNativeAPIGatewayMCPServerACLRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerACLOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerACLOutcome ModifyCloudNativeAPIGatewayMCPServerACL(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerACLAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest& request, const ModifyCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerACLOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerACLCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest& request);

                /**
                 *修改 MCP Server 的认证配置
                 * @param req ModifyCloudNativeAPIGatewayMCPServerAuthRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerAuthOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerAuthOutcome ModifyCloudNativeAPIGatewayMCPServerAuth(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerAuthAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerAuthOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerAuthCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest& request);

                /**
                 *创建AI 网关MCP Server
                 * @param req ModifyCloudNativeAPIGatewayMCPServerStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerStatusOutcome ModifyCloudNativeAPIGatewayMCPServerStatus(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPServerStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest& request);

                /**
                 *修改AI网关MCP Tool
                 * @param req ModifyCloudNativeAPIGatewayMCPToolRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolOutcome ModifyCloudNativeAPIGatewayMCPTool(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest& request, const ModifyCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *修改 MCP Server Tool ACL
                 * @param req ModifyCloudNativeAPIGatewayMCPToolACLRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolACLOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolACLOutcome ModifyCloudNativeAPIGatewayMCPToolACL(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolACLAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest& request, const ModifyCloudNativeAPIGatewayMCPToolACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolACLOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolACLCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest& request);

                /**
                 *AI网关修改MCP Tool上下线状态
                 * @param req ModifyCloudNativeAPIGatewayMCPToolStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolStatusOutcome ModifyCloudNativeAPIGatewayMCPToolStatus(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPToolStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest& request);

                /**
                 *修改AI网关密钥
【消费者批量自动分配 API Key｜修改：新增未完成批次保护，字段不变】目标密钥属于批次且对应项处于 Pending/Running/Reconciling 时，编辑返回 OperationDenied.BatchKeyPending，提示等待批次完成。其他情况继续原编辑校验和行为；原 GatewayId/SecretKeyId/Name/Description 不变，成功不新增业务 Result。
【消费者 API Key 有效期 v1.0.7】本接口仅修改名称/描述，Name 仍必填；不接受任意 Validity 字段（含 null），修改有效期请调用 ModifyAIGWConsumerSecretKeyValidity。
                 * @param req ModifyCloudNativeAPIGatewaySecretKeyRequest
                 * @return ModifyCloudNativeAPIGatewaySecretKeyOutcome
                 */
                ModifyCloudNativeAPIGatewaySecretKeyOutcome ModifyCloudNativeAPIGatewaySecretKey(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest &request);
                void ModifyCloudNativeAPIGatewaySecretKeyAsync(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest& request, const ModifyCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewaySecretKeyOutcomeCallable ModifyCloudNativeAPIGatewaySecretKeyCallable(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest& request);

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
                 *修改云原生智能网关MCP Tool
                 * @param req RollbackCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return RollbackCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                RollbackCloudNativeAPIGatewayMCPToolVersionOutcome RollbackCloudNativeAPIGatewayMCPToolVersion(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void RollbackCloudNativeAPIGatewayMCPToolVersionAsync(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest& request, const RollbackCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RollbackCloudNativeAPIGatewayMCPToolVersionOutcomeCallable RollbackCloudNativeAPIGatewayMCPToolVersionCallable(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *解绑密钥
【消费者批量自动分配 API Key｜修改：新增未完成批次保护，字段不变】目标密钥属于批次且对应项处于 Pending/Running/Reconciling 时，解绑返回 OperationDenied.BatchKeyPending。完成后继续原解绑；原 GatewayId/SecretKeyId/ResourceType/ResourceIds 不变，成功不新增业务 Result。解绑不改写批次历史成功，
【消费者 API Key 有效期 v1.0.7】解绑保留 Key 的有效期和提醒配置，不重置一次性明文展示状态。批次历史成功不改写；批次查询仅脱敏，IncludeSecretValues=true 已停用。
                 * @param req UnbindCloudNativeAPIGatewaySecretKeyRequest
                 * @return UnbindCloudNativeAPIGatewaySecretKeyOutcome
                 */
                UnbindCloudNativeAPIGatewaySecretKeyOutcome UnbindCloudNativeAPIGatewaySecretKey(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest &request);
                void UnbindCloudNativeAPIGatewaySecretKeyAsync(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest& request, const UnbindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindCloudNativeAPIGatewaySecretKeyOutcomeCallable UnbindCloudNativeAPIGatewaySecretKeyCallable(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *批量导入从OpenAPI文件中解析的MCP Tools
                 * @param req UpdateCloudNativeAPIGatewayMCPToolsRequest
                 * @return UpdateCloudNativeAPIGatewayMCPToolsOutcome
                 */
                UpdateCloudNativeAPIGatewayMCPToolsOutcome UpdateCloudNativeAPIGatewayMCPTools(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest &request);
                void UpdateCloudNativeAPIGatewayMCPToolsAsync(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest& request, const UpdateCloudNativeAPIGatewayMCPToolsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateCloudNativeAPIGatewayMCPToolsOutcomeCallable UpdateCloudNativeAPIGatewayMCPToolsCallable(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_
