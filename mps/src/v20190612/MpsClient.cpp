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

#include <tencentcloud/mps/v20190612/MpsClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Mps::V20190612;
using namespace TencentCloud::Mps::V20190612::Model;
using namespace std;

namespace
{
    const string VERSION = "2019-06-12";
    const string ENDPOINT = "mps.tencentcloudapi.com";
}

MpsClient::MpsClient(const Credential &credential, const string &region) :
    MpsClient(credential, region, ClientProfile())
{
}

MpsClient::MpsClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


MpsClient::ActivateSSAIOutcome MpsClient::ActivateSSAI(const ActivateSSAIRequest &request)
{
    auto outcome = MakeRequest(request, "ActivateSSAI");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ActivateSSAIResponse rsp = ActivateSSAIResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ActivateSSAIOutcome(rsp);
        else
            return ActivateSSAIOutcome(o.GetError());
    }
    else
    {
        return ActivateSSAIOutcome(outcome.GetError());
    }
}

void MpsClient::ActivateSSAIAsync(const ActivateSSAIRequest& request, const ActivateSSAIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ActivateSSAIRequest&;
    using Resp = ActivateSSAIResponse;

    DoRequestAsync<Req, Resp>(
        "ActivateSSAI", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ActivateSSAIOutcomeCallable MpsClient::ActivateSSAICallable(const ActivateSSAIRequest &request)
{
    const auto prom = std::make_shared<std::promise<ActivateSSAIOutcome>>();
    ActivateSSAIAsync(
    request,
    [prom](
        const MpsClient*,
        const ActivateSSAIRequest&,
        ActivateSSAIOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ActivateStreamPackageOutcome MpsClient::ActivateStreamPackage(const ActivateStreamPackageRequest &request)
{
    auto outcome = MakeRequest(request, "ActivateStreamPackage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ActivateStreamPackageResponse rsp = ActivateStreamPackageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ActivateStreamPackageOutcome(rsp);
        else
            return ActivateStreamPackageOutcome(o.GetError());
    }
    else
    {
        return ActivateStreamPackageOutcome(outcome.GetError());
    }
}

void MpsClient::ActivateStreamPackageAsync(const ActivateStreamPackageRequest& request, const ActivateStreamPackageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ActivateStreamPackageRequest&;
    using Resp = ActivateStreamPackageResponse;

    DoRequestAsync<Req, Resp>(
        "ActivateStreamPackage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ActivateStreamPackageOutcomeCallable MpsClient::ActivateStreamPackageCallable(const ActivateStreamPackageRequest &request)
{
    const auto prom = std::make_shared<std::promise<ActivateStreamPackageOutcome>>();
    ActivateStreamPackageAsync(
    request,
    [prom](
        const MpsClient*,
        const ActivateStreamPackageRequest&,
        ActivateStreamPackageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::BatchDeleteStreamLinkFlowOutcome MpsClient::BatchDeleteStreamLinkFlow(const BatchDeleteStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "BatchDeleteStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchDeleteStreamLinkFlowResponse rsp = BatchDeleteStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchDeleteStreamLinkFlowOutcome(rsp);
        else
            return BatchDeleteStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return BatchDeleteStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::BatchDeleteStreamLinkFlowAsync(const BatchDeleteStreamLinkFlowRequest& request, const BatchDeleteStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchDeleteStreamLinkFlowRequest&;
    using Resp = BatchDeleteStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "BatchDeleteStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::BatchDeleteStreamLinkFlowOutcomeCallable MpsClient::BatchDeleteStreamLinkFlowCallable(const BatchDeleteStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchDeleteStreamLinkFlowOutcome>>();
    BatchDeleteStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const BatchDeleteStreamLinkFlowRequest&,
        BatchDeleteStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::BatchProcessMediaOutcome MpsClient::BatchProcessMedia(const BatchProcessMediaRequest &request)
{
    auto outcome = MakeRequest(request, "BatchProcessMedia");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchProcessMediaResponse rsp = BatchProcessMediaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchProcessMediaOutcome(rsp);
        else
            return BatchProcessMediaOutcome(o.GetError());
    }
    else
    {
        return BatchProcessMediaOutcome(outcome.GetError());
    }
}

void MpsClient::BatchProcessMediaAsync(const BatchProcessMediaRequest& request, const BatchProcessMediaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchProcessMediaRequest&;
    using Resp = BatchProcessMediaResponse;

    DoRequestAsync<Req, Resp>(
        "BatchProcessMedia", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::BatchProcessMediaOutcomeCallable MpsClient::BatchProcessMediaCallable(const BatchProcessMediaRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchProcessMediaOutcome>>();
    BatchProcessMediaAsync(
    request,
    [prom](
        const MpsClient*,
        const BatchProcessMediaRequest&,
        BatchProcessMediaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::BatchStartStreamLinkFlowOutcome MpsClient::BatchStartStreamLinkFlow(const BatchStartStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "BatchStartStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchStartStreamLinkFlowResponse rsp = BatchStartStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchStartStreamLinkFlowOutcome(rsp);
        else
            return BatchStartStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return BatchStartStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::BatchStartStreamLinkFlowAsync(const BatchStartStreamLinkFlowRequest& request, const BatchStartStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchStartStreamLinkFlowRequest&;
    using Resp = BatchStartStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "BatchStartStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::BatchStartStreamLinkFlowOutcomeCallable MpsClient::BatchStartStreamLinkFlowCallable(const BatchStartStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchStartStreamLinkFlowOutcome>>();
    BatchStartStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const BatchStartStreamLinkFlowRequest&,
        BatchStartStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::BatchStopStreamLinkFlowOutcome MpsClient::BatchStopStreamLinkFlow(const BatchStopStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "BatchStopStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchStopStreamLinkFlowResponse rsp = BatchStopStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchStopStreamLinkFlowOutcome(rsp);
        else
            return BatchStopStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return BatchStopStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::BatchStopStreamLinkFlowAsync(const BatchStopStreamLinkFlowRequest& request, const BatchStopStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchStopStreamLinkFlowRequest&;
    using Resp = BatchStopStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "BatchStopStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::BatchStopStreamLinkFlowOutcomeCallable MpsClient::BatchStopStreamLinkFlowCallable(const BatchStopStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchStopStreamLinkFlowOutcome>>();
    BatchStopStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const BatchStopStreamLinkFlowRequest&,
        BatchStopStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ChangeVoiceOutcome MpsClient::ChangeVoice(const ChangeVoiceRequest &request)
{
    auto outcome = MakeRequest(request, "ChangeVoice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ChangeVoiceResponse rsp = ChangeVoiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ChangeVoiceOutcome(rsp);
        else
            return ChangeVoiceOutcome(o.GetError());
    }
    else
    {
        return ChangeVoiceOutcome(outcome.GetError());
    }
}

void MpsClient::ChangeVoiceAsync(const ChangeVoiceRequest& request, const ChangeVoiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ChangeVoiceRequest&;
    using Resp = ChangeVoiceResponse;

    DoRequestAsync<Req, Resp>(
        "ChangeVoice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ChangeVoiceOutcomeCallable MpsClient::ChangeVoiceCallable(const ChangeVoiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ChangeVoiceOutcome>>();
    ChangeVoiceAsync(
    request,
    [prom](
        const MpsClient*,
        const ChangeVoiceRequest&,
        ChangeVoiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CloneViralOutcome MpsClient::CloneViral(const CloneViralRequest &request)
{
    auto outcome = MakeRequest(request, "CloneViral");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CloneViralResponse rsp = CloneViralResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CloneViralOutcome(rsp);
        else
            return CloneViralOutcome(o.GetError());
    }
    else
    {
        return CloneViralOutcome(outcome.GetError());
    }
}

void MpsClient::CloneViralAsync(const CloneViralRequest& request, const CloneViralAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CloneViralRequest&;
    using Resp = CloneViralResponse;

    DoRequestAsync<Req, Resp>(
        "CloneViral", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CloneViralOutcomeCallable MpsClient::CloneViralCallable(const CloneViralRequest &request)
{
    const auto prom = std::make_shared<std::promise<CloneViralOutcome>>();
    CloneViralAsync(
    request,
    [prom](
        const MpsClient*,
        const CloneViralRequest&,
        CloneViralOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CloneVoiceOutcome MpsClient::CloneVoice(const CloneVoiceRequest &request)
{
    auto outcome = MakeRequest(request, "CloneVoice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CloneVoiceResponse rsp = CloneVoiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CloneVoiceOutcome(rsp);
        else
            return CloneVoiceOutcome(o.GetError());
    }
    else
    {
        return CloneVoiceOutcome(outcome.GetError());
    }
}

void MpsClient::CloneVoiceAsync(const CloneVoiceRequest& request, const CloneVoiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CloneVoiceRequest&;
    using Resp = CloneVoiceResponse;

    DoRequestAsync<Req, Resp>(
        "CloneVoice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CloneVoiceOutcomeCallable MpsClient::CloneVoiceCallable(const CloneVoiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CloneVoiceOutcome>>();
    CloneVoiceAsync(
    request,
    [prom](
        const MpsClient*,
        const CloneVoiceRequest&,
        CloneVoiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAIAnalysisTemplateOutcome MpsClient::CreateAIAnalysisTemplate(const CreateAIAnalysisTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAIAnalysisTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAIAnalysisTemplateResponse rsp = CreateAIAnalysisTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAIAnalysisTemplateOutcome(rsp);
        else
            return CreateAIAnalysisTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateAIAnalysisTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAIAnalysisTemplateAsync(const CreateAIAnalysisTemplateRequest& request, const CreateAIAnalysisTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAIAnalysisTemplateRequest&;
    using Resp = CreateAIAnalysisTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAIAnalysisTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAIAnalysisTemplateOutcomeCallable MpsClient::CreateAIAnalysisTemplateCallable(const CreateAIAnalysisTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAIAnalysisTemplateOutcome>>();
    CreateAIAnalysisTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAIAnalysisTemplateRequest&,
        CreateAIAnalysisTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAIRecognitionTemplateOutcome MpsClient::CreateAIRecognitionTemplate(const CreateAIRecognitionTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAIRecognitionTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAIRecognitionTemplateResponse rsp = CreateAIRecognitionTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAIRecognitionTemplateOutcome(rsp);
        else
            return CreateAIRecognitionTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateAIRecognitionTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAIRecognitionTemplateAsync(const CreateAIRecognitionTemplateRequest& request, const CreateAIRecognitionTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAIRecognitionTemplateRequest&;
    using Resp = CreateAIRecognitionTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAIRecognitionTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAIRecognitionTemplateOutcomeCallable MpsClient::CreateAIRecognitionTemplateCallable(const CreateAIRecognitionTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAIRecognitionTemplateOutcome>>();
    CreateAIRecognitionTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAIRecognitionTemplateRequest&,
        CreateAIRecognitionTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAdaptiveDynamicStreamingTemplateOutcome MpsClient::CreateAdaptiveDynamicStreamingTemplate(const CreateAdaptiveDynamicStreamingTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAdaptiveDynamicStreamingTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAdaptiveDynamicStreamingTemplateResponse rsp = CreateAdaptiveDynamicStreamingTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAdaptiveDynamicStreamingTemplateOutcome(rsp);
        else
            return CreateAdaptiveDynamicStreamingTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateAdaptiveDynamicStreamingTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAdaptiveDynamicStreamingTemplateAsync(const CreateAdaptiveDynamicStreamingTemplateRequest& request, const CreateAdaptiveDynamicStreamingTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAdaptiveDynamicStreamingTemplateRequest&;
    using Resp = CreateAdaptiveDynamicStreamingTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAdaptiveDynamicStreamingTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAdaptiveDynamicStreamingTemplateOutcomeCallable MpsClient::CreateAdaptiveDynamicStreamingTemplateCallable(const CreateAdaptiveDynamicStreamingTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAdaptiveDynamicStreamingTemplateOutcome>>();
    CreateAdaptiveDynamicStreamingTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAdaptiveDynamicStreamingTemplateRequest&,
        CreateAdaptiveDynamicStreamingTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAgentRecordTaskOutcome MpsClient::CreateAgentRecordTask(const CreateAgentRecordTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentRecordTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentRecordTaskResponse rsp = CreateAgentRecordTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentRecordTaskOutcome(rsp);
        else
            return CreateAgentRecordTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAgentRecordTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAgentRecordTaskAsync(const CreateAgentRecordTaskRequest& request, const CreateAgentRecordTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentRecordTaskRequest&;
    using Resp = CreateAgentRecordTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentRecordTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAgentRecordTaskOutcomeCallable MpsClient::CreateAgentRecordTaskCallable(const CreateAgentRecordTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentRecordTaskOutcome>>();
    CreateAgentRecordTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAgentRecordTaskRequest&,
        CreateAgentRecordTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAgentWhiteModelTaskOutcome MpsClient::CreateAgentWhiteModelTask(const CreateAgentWhiteModelTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentWhiteModelTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentWhiteModelTaskResponse rsp = CreateAgentWhiteModelTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentWhiteModelTaskOutcome(rsp);
        else
            return CreateAgentWhiteModelTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAgentWhiteModelTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAgentWhiteModelTaskAsync(const CreateAgentWhiteModelTaskRequest& request, const CreateAgentWhiteModelTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentWhiteModelTaskRequest&;
    using Resp = CreateAgentWhiteModelTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentWhiteModelTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAgentWhiteModelTaskOutcomeCallable MpsClient::CreateAgentWhiteModelTaskCallable(const CreateAgentWhiteModelTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentWhiteModelTaskOutcome>>();
    CreateAgentWhiteModelTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAgentWhiteModelTaskRequest&,
        CreateAgentWhiteModelTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAiDramaTaskOutcome MpsClient::CreateAiDramaTask(const CreateAiDramaTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAiDramaTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAiDramaTaskResponse rsp = CreateAiDramaTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAiDramaTaskOutcome(rsp);
        else
            return CreateAiDramaTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAiDramaTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAiDramaTaskAsync(const CreateAiDramaTaskRequest& request, const CreateAiDramaTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAiDramaTaskRequest&;
    using Resp = CreateAiDramaTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAiDramaTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAiDramaTaskOutcomeCallable MpsClient::CreateAiDramaTaskCallable(const CreateAiDramaTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAiDramaTaskOutcome>>();
    CreateAiDramaTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAiDramaTaskRequest&,
        CreateAiDramaTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAiFissionTaskOutcome MpsClient::CreateAiFissionTask(const CreateAiFissionTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAiFissionTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAiFissionTaskResponse rsp = CreateAiFissionTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAiFissionTaskOutcome(rsp);
        else
            return CreateAiFissionTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAiFissionTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAiFissionTaskAsync(const CreateAiFissionTaskRequest& request, const CreateAiFissionTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAiFissionTaskRequest&;
    using Resp = CreateAiFissionTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAiFissionTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAiFissionTaskOutcomeCallable MpsClient::CreateAiFissionTaskCallable(const CreateAiFissionTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAiFissionTaskOutcome>>();
    CreateAiFissionTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAiFissionTaskRequest&,
        CreateAiFissionTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAigcAudioTaskOutcome MpsClient::CreateAigcAudioTask(const CreateAigcAudioTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAigcAudioTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAigcAudioTaskResponse rsp = CreateAigcAudioTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAigcAudioTaskOutcome(rsp);
        else
            return CreateAigcAudioTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAigcAudioTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAigcAudioTaskAsync(const CreateAigcAudioTaskRequest& request, const CreateAigcAudioTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAigcAudioTaskRequest&;
    using Resp = CreateAigcAudioTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAigcAudioTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAigcAudioTaskOutcomeCallable MpsClient::CreateAigcAudioTaskCallable(const CreateAigcAudioTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAigcAudioTaskOutcome>>();
    CreateAigcAudioTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAigcAudioTaskRequest&,
        CreateAigcAudioTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAigcImageTaskOutcome MpsClient::CreateAigcImageTask(const CreateAigcImageTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAigcImageTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAigcImageTaskResponse rsp = CreateAigcImageTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAigcImageTaskOutcome(rsp);
        else
            return CreateAigcImageTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAigcImageTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAigcImageTaskAsync(const CreateAigcImageTaskRequest& request, const CreateAigcImageTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAigcImageTaskRequest&;
    using Resp = CreateAigcImageTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAigcImageTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAigcImageTaskOutcomeCallable MpsClient::CreateAigcImageTaskCallable(const CreateAigcImageTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAigcImageTaskOutcome>>();
    CreateAigcImageTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAigcImageTaskRequest&,
        CreateAigcImageTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAigcVideoTaskOutcome MpsClient::CreateAigcVideoTask(const CreateAigcVideoTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAigcVideoTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAigcVideoTaskResponse rsp = CreateAigcVideoTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAigcVideoTaskOutcome(rsp);
        else
            return CreateAigcVideoTaskOutcome(o.GetError());
    }
    else
    {
        return CreateAigcVideoTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAigcVideoTaskAsync(const CreateAigcVideoTaskRequest& request, const CreateAigcVideoTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAigcVideoTaskRequest&;
    using Resp = CreateAigcVideoTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAigcVideoTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAigcVideoTaskOutcomeCallable MpsClient::CreateAigcVideoTaskCallable(const CreateAigcVideoTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAigcVideoTaskOutcome>>();
    CreateAigcVideoTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAigcVideoTaskRequest&,
        CreateAigcVideoTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAnimatedGraphicsTemplateOutcome MpsClient::CreateAnimatedGraphicsTemplate(const CreateAnimatedGraphicsTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAnimatedGraphicsTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAnimatedGraphicsTemplateResponse rsp = CreateAnimatedGraphicsTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAnimatedGraphicsTemplateOutcome(rsp);
        else
            return CreateAnimatedGraphicsTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateAnimatedGraphicsTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAnimatedGraphicsTemplateAsync(const CreateAnimatedGraphicsTemplateRequest& request, const CreateAnimatedGraphicsTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAnimatedGraphicsTemplateRequest&;
    using Resp = CreateAnimatedGraphicsTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAnimatedGraphicsTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAnimatedGraphicsTemplateOutcomeCallable MpsClient::CreateAnimatedGraphicsTemplateCallable(const CreateAnimatedGraphicsTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAnimatedGraphicsTemplateOutcome>>();
    CreateAnimatedGraphicsTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAnimatedGraphicsTemplateRequest&,
        CreateAnimatedGraphicsTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateAsrHotwordsOutcome MpsClient::CreateAsrHotwords(const CreateAsrHotwordsRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAsrHotwords");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAsrHotwordsResponse rsp = CreateAsrHotwordsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAsrHotwordsOutcome(rsp);
        else
            return CreateAsrHotwordsOutcome(o.GetError());
    }
    else
    {
        return CreateAsrHotwordsOutcome(outcome.GetError());
    }
}

void MpsClient::CreateAsrHotwordsAsync(const CreateAsrHotwordsRequest& request, const CreateAsrHotwordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAsrHotwordsRequest&;
    using Resp = CreateAsrHotwordsResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAsrHotwords", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateAsrHotwordsOutcomeCallable MpsClient::CreateAsrHotwordsCallable(const CreateAsrHotwordsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAsrHotwordsOutcome>>();
    CreateAsrHotwordsAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateAsrHotwordsRequest&,
        CreateAsrHotwordsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateBlindWatermarkTemplateOutcome MpsClient::CreateBlindWatermarkTemplate(const CreateBlindWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateBlindWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateBlindWatermarkTemplateResponse rsp = CreateBlindWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateBlindWatermarkTemplateOutcome(rsp);
        else
            return CreateBlindWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateBlindWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateBlindWatermarkTemplateAsync(const CreateBlindWatermarkTemplateRequest& request, const CreateBlindWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateBlindWatermarkTemplateRequest&;
    using Resp = CreateBlindWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateBlindWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateBlindWatermarkTemplateOutcomeCallable MpsClient::CreateBlindWatermarkTemplateCallable(const CreateBlindWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateBlindWatermarkTemplateOutcome>>();
    CreateBlindWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateBlindWatermarkTemplateRequest&,
        CreateBlindWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateContentReviewTemplateOutcome MpsClient::CreateContentReviewTemplate(const CreateContentReviewTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateContentReviewTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateContentReviewTemplateResponse rsp = CreateContentReviewTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateContentReviewTemplateOutcome(rsp);
        else
            return CreateContentReviewTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateContentReviewTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateContentReviewTemplateAsync(const CreateContentReviewTemplateRequest& request, const CreateContentReviewTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateContentReviewTemplateRequest&;
    using Resp = CreateContentReviewTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateContentReviewTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateContentReviewTemplateOutcomeCallable MpsClient::CreateContentReviewTemplateCallable(const CreateContentReviewTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateContentReviewTemplateOutcome>>();
    CreateContentReviewTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateContentReviewTemplateRequest&,
        CreateContentReviewTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateDocToVideoTaskOutcome MpsClient::CreateDocToVideoTask(const CreateDocToVideoTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDocToVideoTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDocToVideoTaskResponse rsp = CreateDocToVideoTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDocToVideoTaskOutcome(rsp);
        else
            return CreateDocToVideoTaskOutcome(o.GetError());
    }
    else
    {
        return CreateDocToVideoTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateDocToVideoTaskAsync(const CreateDocToVideoTaskRequest& request, const CreateDocToVideoTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDocToVideoTaskRequest&;
    using Resp = CreateDocToVideoTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDocToVideoTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateDocToVideoTaskOutcomeCallable MpsClient::CreateDocToVideoTaskCallable(const CreateDocToVideoTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDocToVideoTaskOutcome>>();
    CreateDocToVideoTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateDocToVideoTaskRequest&,
        CreateDocToVideoTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateImageSpriteTemplateOutcome MpsClient::CreateImageSpriteTemplate(const CreateImageSpriteTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateImageSpriteTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateImageSpriteTemplateResponse rsp = CreateImageSpriteTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateImageSpriteTemplateOutcome(rsp);
        else
            return CreateImageSpriteTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateImageSpriteTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateImageSpriteTemplateAsync(const CreateImageSpriteTemplateRequest& request, const CreateImageSpriteTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateImageSpriteTemplateRequest&;
    using Resp = CreateImageSpriteTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateImageSpriteTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateImageSpriteTemplateOutcomeCallable MpsClient::CreateImageSpriteTemplateCallable(const CreateImageSpriteTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateImageSpriteTemplateOutcome>>();
    CreateImageSpriteTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateImageSpriteTemplateRequest&,
        CreateImageSpriteTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateLiveRecordTemplateOutcome MpsClient::CreateLiveRecordTemplate(const CreateLiveRecordTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateLiveRecordTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateLiveRecordTemplateResponse rsp = CreateLiveRecordTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateLiveRecordTemplateOutcome(rsp);
        else
            return CreateLiveRecordTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateLiveRecordTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateLiveRecordTemplateAsync(const CreateLiveRecordTemplateRequest& request, const CreateLiveRecordTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateLiveRecordTemplateRequest&;
    using Resp = CreateLiveRecordTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateLiveRecordTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateLiveRecordTemplateOutcomeCallable MpsClient::CreateLiveRecordTemplateCallable(const CreateLiveRecordTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateLiveRecordTemplateOutcome>>();
    CreateLiveRecordTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateLiveRecordTemplateRequest&,
        CreateLiveRecordTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateMediaEvaluationOutcome MpsClient::CreateMediaEvaluation(const CreateMediaEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMediaEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMediaEvaluationResponse rsp = CreateMediaEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMediaEvaluationOutcome(rsp);
        else
            return CreateMediaEvaluationOutcome(o.GetError());
    }
    else
    {
        return CreateMediaEvaluationOutcome(outcome.GetError());
    }
}

void MpsClient::CreateMediaEvaluationAsync(const CreateMediaEvaluationRequest& request, const CreateMediaEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMediaEvaluationRequest&;
    using Resp = CreateMediaEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMediaEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateMediaEvaluationOutcomeCallable MpsClient::CreateMediaEvaluationCallable(const CreateMediaEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMediaEvaluationOutcome>>();
    CreateMediaEvaluationAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateMediaEvaluationRequest&,
        CreateMediaEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateModelChatTaskOutcome MpsClient::CreateModelChatTask(const CreateModelChatTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateModelChatTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateModelChatTaskResponse rsp = CreateModelChatTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateModelChatTaskOutcome(rsp);
        else
            return CreateModelChatTaskOutcome(o.GetError());
    }
    else
    {
        return CreateModelChatTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateModelChatTaskAsync(const CreateModelChatTaskRequest& request, const CreateModelChatTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateModelChatTaskRequest&;
    using Resp = CreateModelChatTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateModelChatTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateModelChatTaskOutcomeCallable MpsClient::CreateModelChatTaskCallable(const CreateModelChatTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateModelChatTaskOutcome>>();
    CreateModelChatTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateModelChatTaskRequest&,
        CreateModelChatTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreatePersonSampleOutcome MpsClient::CreatePersonSample(const CreatePersonSampleRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePersonSample");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePersonSampleResponse rsp = CreatePersonSampleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePersonSampleOutcome(rsp);
        else
            return CreatePersonSampleOutcome(o.GetError());
    }
    else
    {
        return CreatePersonSampleOutcome(outcome.GetError());
    }
}

void MpsClient::CreatePersonSampleAsync(const CreatePersonSampleRequest& request, const CreatePersonSampleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePersonSampleRequest&;
    using Resp = CreatePersonSampleResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePersonSample", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreatePersonSampleOutcomeCallable MpsClient::CreatePersonSampleCallable(const CreatePersonSampleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePersonSampleOutcome>>();
    CreatePersonSampleAsync(
    request,
    [prom](
        const MpsClient*,
        const CreatePersonSampleRequest&,
        CreatePersonSampleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateProcessImageTemplateOutcome MpsClient::CreateProcessImageTemplate(const CreateProcessImageTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateProcessImageTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateProcessImageTemplateResponse rsp = CreateProcessImageTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateProcessImageTemplateOutcome(rsp);
        else
            return CreateProcessImageTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateProcessImageTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateProcessImageTemplateAsync(const CreateProcessImageTemplateRequest& request, const CreateProcessImageTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateProcessImageTemplateRequest&;
    using Resp = CreateProcessImageTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateProcessImageTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateProcessImageTemplateOutcomeCallable MpsClient::CreateProcessImageTemplateCallable(const CreateProcessImageTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateProcessImageTemplateOutcome>>();
    CreateProcessImageTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateProcessImageTemplateRequest&,
        CreateProcessImageTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateProjectOutcome MpsClient::CreateProject(const CreateProjectRequest &request)
{
    auto outcome = MakeRequest(request, "CreateProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateProjectResponse rsp = CreateProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateProjectOutcome(rsp);
        else
            return CreateProjectOutcome(o.GetError());
    }
    else
    {
        return CreateProjectOutcome(outcome.GetError());
    }
}

void MpsClient::CreateProjectAsync(const CreateProjectRequest& request, const CreateProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateProjectRequest&;
    using Resp = CreateProjectResponse;

    DoRequestAsync<Req, Resp>(
        "CreateProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateProjectOutcomeCallable MpsClient::CreateProjectCallable(const CreateProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateProjectOutcome>>();
    CreateProjectAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateProjectRequest&,
        CreateProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateQualityControlTemplateOutcome MpsClient::CreateQualityControlTemplate(const CreateQualityControlTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateQualityControlTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateQualityControlTemplateResponse rsp = CreateQualityControlTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateQualityControlTemplateOutcome(rsp);
        else
            return CreateQualityControlTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateQualityControlTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateQualityControlTemplateAsync(const CreateQualityControlTemplateRequest& request, const CreateQualityControlTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateQualityControlTemplateRequest&;
    using Resp = CreateQualityControlTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateQualityControlTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateQualityControlTemplateOutcomeCallable MpsClient::CreateQualityControlTemplateCallable(const CreateQualityControlTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateQualityControlTemplateOutcome>>();
    CreateQualityControlTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateQualityControlTemplateRequest&,
        CreateQualityControlTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateSampleSnapshotTemplateOutcome MpsClient::CreateSampleSnapshotTemplate(const CreateSampleSnapshotTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSampleSnapshotTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSampleSnapshotTemplateResponse rsp = CreateSampleSnapshotTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSampleSnapshotTemplateOutcome(rsp);
        else
            return CreateSampleSnapshotTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateSampleSnapshotTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateSampleSnapshotTemplateAsync(const CreateSampleSnapshotTemplateRequest& request, const CreateSampleSnapshotTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSampleSnapshotTemplateRequest&;
    using Resp = CreateSampleSnapshotTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSampleSnapshotTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateSampleSnapshotTemplateOutcomeCallable MpsClient::CreateSampleSnapshotTemplateCallable(const CreateSampleSnapshotTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSampleSnapshotTemplateOutcome>>();
    CreateSampleSnapshotTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateSampleSnapshotTemplateRequest&,
        CreateSampleSnapshotTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateScheduleOutcome MpsClient::CreateSchedule(const CreateScheduleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSchedule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateScheduleResponse rsp = CreateScheduleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateScheduleOutcome(rsp);
        else
            return CreateScheduleOutcome(o.GetError());
    }
    else
    {
        return CreateScheduleOutcome(outcome.GetError());
    }
}

void MpsClient::CreateScheduleAsync(const CreateScheduleRequest& request, const CreateScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateScheduleRequest&;
    using Resp = CreateScheduleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSchedule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateScheduleOutcomeCallable MpsClient::CreateScheduleCallable(const CreateScheduleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateScheduleOutcome>>();
    CreateScheduleAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateScheduleRequest&,
        CreateScheduleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateSmartEraseTemplateOutcome MpsClient::CreateSmartEraseTemplate(const CreateSmartEraseTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSmartEraseTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSmartEraseTemplateResponse rsp = CreateSmartEraseTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSmartEraseTemplateOutcome(rsp);
        else
            return CreateSmartEraseTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateSmartEraseTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateSmartEraseTemplateAsync(const CreateSmartEraseTemplateRequest& request, const CreateSmartEraseTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSmartEraseTemplateRequest&;
    using Resp = CreateSmartEraseTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSmartEraseTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateSmartEraseTemplateOutcomeCallable MpsClient::CreateSmartEraseTemplateCallable(const CreateSmartEraseTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSmartEraseTemplateOutcome>>();
    CreateSmartEraseTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateSmartEraseTemplateRequest&,
        CreateSmartEraseTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateSmartSubtitleTemplateOutcome MpsClient::CreateSmartSubtitleTemplate(const CreateSmartSubtitleTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSmartSubtitleTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSmartSubtitleTemplateResponse rsp = CreateSmartSubtitleTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSmartSubtitleTemplateOutcome(rsp);
        else
            return CreateSmartSubtitleTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateSmartSubtitleTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateSmartSubtitleTemplateAsync(const CreateSmartSubtitleTemplateRequest& request, const CreateSmartSubtitleTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSmartSubtitleTemplateRequest&;
    using Resp = CreateSmartSubtitleTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSmartSubtitleTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateSmartSubtitleTemplateOutcomeCallable MpsClient::CreateSmartSubtitleTemplateCallable(const CreateSmartSubtitleTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSmartSubtitleTemplateOutcome>>();
    CreateSmartSubtitleTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateSmartSubtitleTemplateRequest&,
        CreateSmartSubtitleTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateSnapshotByTimeOffsetTemplateOutcome MpsClient::CreateSnapshotByTimeOffsetTemplate(const CreateSnapshotByTimeOffsetTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSnapshotByTimeOffsetTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSnapshotByTimeOffsetTemplateResponse rsp = CreateSnapshotByTimeOffsetTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSnapshotByTimeOffsetTemplateOutcome(rsp);
        else
            return CreateSnapshotByTimeOffsetTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateSnapshotByTimeOffsetTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateSnapshotByTimeOffsetTemplateAsync(const CreateSnapshotByTimeOffsetTemplateRequest& request, const CreateSnapshotByTimeOffsetTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSnapshotByTimeOffsetTemplateRequest&;
    using Resp = CreateSnapshotByTimeOffsetTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSnapshotByTimeOffsetTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateSnapshotByTimeOffsetTemplateOutcomeCallable MpsClient::CreateSnapshotByTimeOffsetTemplateCallable(const CreateSnapshotByTimeOffsetTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSnapshotByTimeOffsetTemplateOutcome>>();
    CreateSnapshotByTimeOffsetTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateSnapshotByTimeOffsetTemplateRequest&,
        CreateSnapshotByTimeOffsetTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamLinkEventOutcome MpsClient::CreateStreamLinkEvent(const CreateStreamLinkEventRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamLinkEvent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamLinkEventResponse rsp = CreateStreamLinkEventResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamLinkEventOutcome(rsp);
        else
            return CreateStreamLinkEventOutcome(o.GetError());
    }
    else
    {
        return CreateStreamLinkEventOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamLinkEventAsync(const CreateStreamLinkEventRequest& request, const CreateStreamLinkEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamLinkEventRequest&;
    using Resp = CreateStreamLinkEventResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamLinkEvent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamLinkEventOutcomeCallable MpsClient::CreateStreamLinkEventCallable(const CreateStreamLinkEventRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamLinkEventOutcome>>();
    CreateStreamLinkEventAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamLinkEventRequest&,
        CreateStreamLinkEventOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamLinkFlowOutcome MpsClient::CreateStreamLinkFlow(const CreateStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamLinkFlowResponse rsp = CreateStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamLinkFlowOutcome(rsp);
        else
            return CreateStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return CreateStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamLinkFlowAsync(const CreateStreamLinkFlowRequest& request, const CreateStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamLinkFlowRequest&;
    using Resp = CreateStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamLinkFlowOutcomeCallable MpsClient::CreateStreamLinkFlowCallable(const CreateStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamLinkFlowOutcome>>();
    CreateStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamLinkFlowRequest&,
        CreateStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamLinkInputOutcome MpsClient::CreateStreamLinkInput(const CreateStreamLinkInputRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamLinkInput");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamLinkInputResponse rsp = CreateStreamLinkInputResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamLinkInputOutcome(rsp);
        else
            return CreateStreamLinkInputOutcome(o.GetError());
    }
    else
    {
        return CreateStreamLinkInputOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamLinkInputAsync(const CreateStreamLinkInputRequest& request, const CreateStreamLinkInputAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamLinkInputRequest&;
    using Resp = CreateStreamLinkInputResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamLinkInput", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamLinkInputOutcomeCallable MpsClient::CreateStreamLinkInputCallable(const CreateStreamLinkInputRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamLinkInputOutcome>>();
    CreateStreamLinkInputAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamLinkInputRequest&,
        CreateStreamLinkInputOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamLinkOutputInfoOutcome MpsClient::CreateStreamLinkOutputInfo(const CreateStreamLinkOutputInfoRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamLinkOutputInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamLinkOutputInfoResponse rsp = CreateStreamLinkOutputInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamLinkOutputInfoOutcome(rsp);
        else
            return CreateStreamLinkOutputInfoOutcome(o.GetError());
    }
    else
    {
        return CreateStreamLinkOutputInfoOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamLinkOutputInfoAsync(const CreateStreamLinkOutputInfoRequest& request, const CreateStreamLinkOutputInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamLinkOutputInfoRequest&;
    using Resp = CreateStreamLinkOutputInfoResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamLinkOutputInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamLinkOutputInfoOutcomeCallable MpsClient::CreateStreamLinkOutputInfoCallable(const CreateStreamLinkOutputInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamLinkOutputInfoOutcome>>();
    CreateStreamLinkOutputInfoAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamLinkOutputInfoRequest&,
        CreateStreamLinkOutputInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamLinkSecurityGroupOutcome MpsClient::CreateStreamLinkSecurityGroup(const CreateStreamLinkSecurityGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamLinkSecurityGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamLinkSecurityGroupResponse rsp = CreateStreamLinkSecurityGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamLinkSecurityGroupOutcome(rsp);
        else
            return CreateStreamLinkSecurityGroupOutcome(o.GetError());
    }
    else
    {
        return CreateStreamLinkSecurityGroupOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamLinkSecurityGroupAsync(const CreateStreamLinkSecurityGroupRequest& request, const CreateStreamLinkSecurityGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamLinkSecurityGroupRequest&;
    using Resp = CreateStreamLinkSecurityGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamLinkSecurityGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamLinkSecurityGroupOutcomeCallable MpsClient::CreateStreamLinkSecurityGroupCallable(const CreateStreamLinkSecurityGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamLinkSecurityGroupOutcome>>();
    CreateStreamLinkSecurityGroupAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamLinkSecurityGroupRequest&,
        CreateStreamLinkSecurityGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamPackageLinearAssemblyChannelOutcome MpsClient::CreateStreamPackageLinearAssemblyChannel(const CreateStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamPackageLinearAssemblyChannelResponse rsp = CreateStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return CreateStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return CreateStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamPackageLinearAssemblyChannelAsync(const CreateStreamPackageLinearAssemblyChannelRequest& request, const CreateStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamPackageLinearAssemblyChannelRequest&;
    using Resp = CreateStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::CreateStreamPackageLinearAssemblyChannelCallable(const CreateStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamPackageLinearAssemblyChannelOutcome>>();
    CreateStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamPackageLinearAssemblyChannelRequest&,
        CreateStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamPackageLinearAssemblyProgramOutcome MpsClient::CreateStreamPackageLinearAssemblyProgram(const CreateStreamPackageLinearAssemblyProgramRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamPackageLinearAssemblyProgram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamPackageLinearAssemblyProgramResponse rsp = CreateStreamPackageLinearAssemblyProgramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamPackageLinearAssemblyProgramOutcome(rsp);
        else
            return CreateStreamPackageLinearAssemblyProgramOutcome(o.GetError());
    }
    else
    {
        return CreateStreamPackageLinearAssemblyProgramOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamPackageLinearAssemblyProgramAsync(const CreateStreamPackageLinearAssemblyProgramRequest& request, const CreateStreamPackageLinearAssemblyProgramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamPackageLinearAssemblyProgramRequest&;
    using Resp = CreateStreamPackageLinearAssemblyProgramResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamPackageLinearAssemblyProgram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamPackageLinearAssemblyProgramOutcomeCallable MpsClient::CreateStreamPackageLinearAssemblyProgramCallable(const CreateStreamPackageLinearAssemblyProgramRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamPackageLinearAssemblyProgramOutcome>>();
    CreateStreamPackageLinearAssemblyProgramAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamPackageLinearAssemblyProgramRequest&,
        CreateStreamPackageLinearAssemblyProgramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamPackageSSAIChannelOutcome MpsClient::CreateStreamPackageSSAIChannel(const CreateStreamPackageSSAIChannelRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamPackageSSAIChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamPackageSSAIChannelResponse rsp = CreateStreamPackageSSAIChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamPackageSSAIChannelOutcome(rsp);
        else
            return CreateStreamPackageSSAIChannelOutcome(o.GetError());
    }
    else
    {
        return CreateStreamPackageSSAIChannelOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamPackageSSAIChannelAsync(const CreateStreamPackageSSAIChannelRequest& request, const CreateStreamPackageSSAIChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamPackageSSAIChannelRequest&;
    using Resp = CreateStreamPackageSSAIChannelResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamPackageSSAIChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamPackageSSAIChannelOutcomeCallable MpsClient::CreateStreamPackageSSAIChannelCallable(const CreateStreamPackageSSAIChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamPackageSSAIChannelOutcome>>();
    CreateStreamPackageSSAIChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamPackageSSAIChannelRequest&,
        CreateStreamPackageSSAIChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamPackageSourceOutcome MpsClient::CreateStreamPackageSource(const CreateStreamPackageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamPackageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamPackageSourceResponse rsp = CreateStreamPackageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamPackageSourceOutcome(rsp);
        else
            return CreateStreamPackageSourceOutcome(o.GetError());
    }
    else
    {
        return CreateStreamPackageSourceOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamPackageSourceAsync(const CreateStreamPackageSourceRequest& request, const CreateStreamPackageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamPackageSourceRequest&;
    using Resp = CreateStreamPackageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamPackageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamPackageSourceOutcomeCallable MpsClient::CreateStreamPackageSourceCallable(const CreateStreamPackageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamPackageSourceOutcome>>();
    CreateStreamPackageSourceAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamPackageSourceRequest&,
        CreateStreamPackageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateStreamPackageSourceLocationOutcome MpsClient::CreateStreamPackageSourceLocation(const CreateStreamPackageSourceLocationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateStreamPackageSourceLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateStreamPackageSourceLocationResponse rsp = CreateStreamPackageSourceLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateStreamPackageSourceLocationOutcome(rsp);
        else
            return CreateStreamPackageSourceLocationOutcome(o.GetError());
    }
    else
    {
        return CreateStreamPackageSourceLocationOutcome(outcome.GetError());
    }
}

void MpsClient::CreateStreamPackageSourceLocationAsync(const CreateStreamPackageSourceLocationRequest& request, const CreateStreamPackageSourceLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateStreamPackageSourceLocationRequest&;
    using Resp = CreateStreamPackageSourceLocationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateStreamPackageSourceLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateStreamPackageSourceLocationOutcomeCallable MpsClient::CreateStreamPackageSourceLocationCallable(const CreateStreamPackageSourceLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateStreamPackageSourceLocationOutcome>>();
    CreateStreamPackageSourceLocationAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateStreamPackageSourceLocationRequest&,
        CreateStreamPackageSourceLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateSubtitleEmbedTemplateOutcome MpsClient::CreateSubtitleEmbedTemplate(const CreateSubtitleEmbedTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSubtitleEmbedTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSubtitleEmbedTemplateResponse rsp = CreateSubtitleEmbedTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSubtitleEmbedTemplateOutcome(rsp);
        else
            return CreateSubtitleEmbedTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateSubtitleEmbedTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateSubtitleEmbedTemplateAsync(const CreateSubtitleEmbedTemplateRequest& request, const CreateSubtitleEmbedTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSubtitleEmbedTemplateRequest&;
    using Resp = CreateSubtitleEmbedTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSubtitleEmbedTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateSubtitleEmbedTemplateOutcomeCallable MpsClient::CreateSubtitleEmbedTemplateCallable(const CreateSubtitleEmbedTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSubtitleEmbedTemplateOutcome>>();
    CreateSubtitleEmbedTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateSubtitleEmbedTemplateRequest&,
        CreateSubtitleEmbedTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateTranscodeTemplateOutcome MpsClient::CreateTranscodeTemplate(const CreateTranscodeTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTranscodeTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTranscodeTemplateResponse rsp = CreateTranscodeTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTranscodeTemplateOutcome(rsp);
        else
            return CreateTranscodeTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateTranscodeTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateTranscodeTemplateAsync(const CreateTranscodeTemplateRequest& request, const CreateTranscodeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTranscodeTemplateRequest&;
    using Resp = CreateTranscodeTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTranscodeTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateTranscodeTemplateOutcomeCallable MpsClient::CreateTranscodeTemplateCallable(const CreateTranscodeTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTranscodeTemplateOutcome>>();
    CreateTranscodeTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateTranscodeTemplateRequest&,
        CreateTranscodeTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateVideoDatabaseEntryTaskOutcome MpsClient::CreateVideoDatabaseEntryTask(const CreateVideoDatabaseEntryTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateVideoDatabaseEntryTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateVideoDatabaseEntryTaskResponse rsp = CreateVideoDatabaseEntryTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateVideoDatabaseEntryTaskOutcome(rsp);
        else
            return CreateVideoDatabaseEntryTaskOutcome(o.GetError());
    }
    else
    {
        return CreateVideoDatabaseEntryTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateVideoDatabaseEntryTaskAsync(const CreateVideoDatabaseEntryTaskRequest& request, const CreateVideoDatabaseEntryTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateVideoDatabaseEntryTaskRequest&;
    using Resp = CreateVideoDatabaseEntryTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateVideoDatabaseEntryTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateVideoDatabaseEntryTaskOutcomeCallable MpsClient::CreateVideoDatabaseEntryTaskCallable(const CreateVideoDatabaseEntryTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateVideoDatabaseEntryTaskOutcome>>();
    CreateVideoDatabaseEntryTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateVideoDatabaseEntryTaskRequest&,
        CreateVideoDatabaseEntryTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateVideoRedrawTaskOutcome MpsClient::CreateVideoRedrawTask(const CreateVideoRedrawTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateVideoRedrawTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateVideoRedrawTaskResponse rsp = CreateVideoRedrawTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateVideoRedrawTaskOutcome(rsp);
        else
            return CreateVideoRedrawTaskOutcome(o.GetError());
    }
    else
    {
        return CreateVideoRedrawTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateVideoRedrawTaskAsync(const CreateVideoRedrawTaskRequest& request, const CreateVideoRedrawTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateVideoRedrawTaskRequest&;
    using Resp = CreateVideoRedrawTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateVideoRedrawTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateVideoRedrawTaskOutcomeCallable MpsClient::CreateVideoRedrawTaskCallable(const CreateVideoRedrawTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateVideoRedrawTaskOutcome>>();
    CreateVideoRedrawTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateVideoRedrawTaskRequest&,
        CreateVideoRedrawTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateVideoSearchTaskOutcome MpsClient::CreateVideoSearchTask(const CreateVideoSearchTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateVideoSearchTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateVideoSearchTaskResponse rsp = CreateVideoSearchTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateVideoSearchTaskOutcome(rsp);
        else
            return CreateVideoSearchTaskOutcome(o.GetError());
    }
    else
    {
        return CreateVideoSearchTaskOutcome(outcome.GetError());
    }
}

void MpsClient::CreateVideoSearchTaskAsync(const CreateVideoSearchTaskRequest& request, const CreateVideoSearchTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateVideoSearchTaskRequest&;
    using Resp = CreateVideoSearchTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateVideoSearchTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateVideoSearchTaskOutcomeCallable MpsClient::CreateVideoSearchTaskCallable(const CreateVideoSearchTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateVideoSearchTaskOutcome>>();
    CreateVideoSearchTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateVideoSearchTaskRequest&,
        CreateVideoSearchTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateWatermarkTemplateOutcome MpsClient::CreateWatermarkTemplate(const CreateWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWatermarkTemplateResponse rsp = CreateWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWatermarkTemplateOutcome(rsp);
        else
            return CreateWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::CreateWatermarkTemplateAsync(const CreateWatermarkTemplateRequest& request, const CreateWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWatermarkTemplateRequest&;
    using Resp = CreateWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateWatermarkTemplateOutcomeCallable MpsClient::CreateWatermarkTemplateCallable(const CreateWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWatermarkTemplateOutcome>>();
    CreateWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateWatermarkTemplateRequest&,
        CreateWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateWordSamplesOutcome MpsClient::CreateWordSamples(const CreateWordSamplesRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWordSamples");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWordSamplesResponse rsp = CreateWordSamplesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWordSamplesOutcome(rsp);
        else
            return CreateWordSamplesOutcome(o.GetError());
    }
    else
    {
        return CreateWordSamplesOutcome(outcome.GetError());
    }
}

void MpsClient::CreateWordSamplesAsync(const CreateWordSamplesRequest& request, const CreateWordSamplesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWordSamplesRequest&;
    using Resp = CreateWordSamplesResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWordSamples", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateWordSamplesOutcomeCallable MpsClient::CreateWordSamplesCallable(const CreateWordSamplesRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWordSamplesOutcome>>();
    CreateWordSamplesAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateWordSamplesRequest&,
        CreateWordSamplesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::CreateWorkflowOutcome MpsClient::CreateWorkflow(const CreateWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWorkflowResponse rsp = CreateWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWorkflowOutcome(rsp);
        else
            return CreateWorkflowOutcome(o.GetError());
    }
    else
    {
        return CreateWorkflowOutcome(outcome.GetError());
    }
}

void MpsClient::CreateWorkflowAsync(const CreateWorkflowRequest& request, const CreateWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWorkflowRequest&;
    using Resp = CreateWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::CreateWorkflowOutcomeCallable MpsClient::CreateWorkflowCallable(const CreateWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWorkflowOutcome>>();
    CreateWorkflowAsync(
    request,
    [prom](
        const MpsClient*,
        const CreateWorkflowRequest&,
        CreateWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteAIAnalysisTemplateOutcome MpsClient::DeleteAIAnalysisTemplate(const DeleteAIAnalysisTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAIAnalysisTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAIAnalysisTemplateResponse rsp = DeleteAIAnalysisTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAIAnalysisTemplateOutcome(rsp);
        else
            return DeleteAIAnalysisTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteAIAnalysisTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteAIAnalysisTemplateAsync(const DeleteAIAnalysisTemplateRequest& request, const DeleteAIAnalysisTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAIAnalysisTemplateRequest&;
    using Resp = DeleteAIAnalysisTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAIAnalysisTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteAIAnalysisTemplateOutcomeCallable MpsClient::DeleteAIAnalysisTemplateCallable(const DeleteAIAnalysisTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAIAnalysisTemplateOutcome>>();
    DeleteAIAnalysisTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteAIAnalysisTemplateRequest&,
        DeleteAIAnalysisTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteAIRecognitionTemplateOutcome MpsClient::DeleteAIRecognitionTemplate(const DeleteAIRecognitionTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAIRecognitionTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAIRecognitionTemplateResponse rsp = DeleteAIRecognitionTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAIRecognitionTemplateOutcome(rsp);
        else
            return DeleteAIRecognitionTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteAIRecognitionTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteAIRecognitionTemplateAsync(const DeleteAIRecognitionTemplateRequest& request, const DeleteAIRecognitionTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAIRecognitionTemplateRequest&;
    using Resp = DeleteAIRecognitionTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAIRecognitionTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteAIRecognitionTemplateOutcomeCallable MpsClient::DeleteAIRecognitionTemplateCallable(const DeleteAIRecognitionTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAIRecognitionTemplateOutcome>>();
    DeleteAIRecognitionTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteAIRecognitionTemplateRequest&,
        DeleteAIRecognitionTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteAdaptiveDynamicStreamingTemplateOutcome MpsClient::DeleteAdaptiveDynamicStreamingTemplate(const DeleteAdaptiveDynamicStreamingTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAdaptiveDynamicStreamingTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAdaptiveDynamicStreamingTemplateResponse rsp = DeleteAdaptiveDynamicStreamingTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAdaptiveDynamicStreamingTemplateOutcome(rsp);
        else
            return DeleteAdaptiveDynamicStreamingTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteAdaptiveDynamicStreamingTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteAdaptiveDynamicStreamingTemplateAsync(const DeleteAdaptiveDynamicStreamingTemplateRequest& request, const DeleteAdaptiveDynamicStreamingTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAdaptiveDynamicStreamingTemplateRequest&;
    using Resp = DeleteAdaptiveDynamicStreamingTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAdaptiveDynamicStreamingTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteAdaptiveDynamicStreamingTemplateOutcomeCallable MpsClient::DeleteAdaptiveDynamicStreamingTemplateCallable(const DeleteAdaptiveDynamicStreamingTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAdaptiveDynamicStreamingTemplateOutcome>>();
    DeleteAdaptiveDynamicStreamingTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteAdaptiveDynamicStreamingTemplateRequest&,
        DeleteAdaptiveDynamicStreamingTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteAnimatedGraphicsTemplateOutcome MpsClient::DeleteAnimatedGraphicsTemplate(const DeleteAnimatedGraphicsTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAnimatedGraphicsTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAnimatedGraphicsTemplateResponse rsp = DeleteAnimatedGraphicsTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAnimatedGraphicsTemplateOutcome(rsp);
        else
            return DeleteAnimatedGraphicsTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteAnimatedGraphicsTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteAnimatedGraphicsTemplateAsync(const DeleteAnimatedGraphicsTemplateRequest& request, const DeleteAnimatedGraphicsTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAnimatedGraphicsTemplateRequest&;
    using Resp = DeleteAnimatedGraphicsTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAnimatedGraphicsTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteAnimatedGraphicsTemplateOutcomeCallable MpsClient::DeleteAnimatedGraphicsTemplateCallable(const DeleteAnimatedGraphicsTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAnimatedGraphicsTemplateOutcome>>();
    DeleteAnimatedGraphicsTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteAnimatedGraphicsTemplateRequest&,
        DeleteAnimatedGraphicsTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteAsrHotwordsOutcome MpsClient::DeleteAsrHotwords(const DeleteAsrHotwordsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAsrHotwords");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAsrHotwordsResponse rsp = DeleteAsrHotwordsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAsrHotwordsOutcome(rsp);
        else
            return DeleteAsrHotwordsOutcome(o.GetError());
    }
    else
    {
        return DeleteAsrHotwordsOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteAsrHotwordsAsync(const DeleteAsrHotwordsRequest& request, const DeleteAsrHotwordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAsrHotwordsRequest&;
    using Resp = DeleteAsrHotwordsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAsrHotwords", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteAsrHotwordsOutcomeCallable MpsClient::DeleteAsrHotwordsCallable(const DeleteAsrHotwordsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAsrHotwordsOutcome>>();
    DeleteAsrHotwordsAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteAsrHotwordsRequest&,
        DeleteAsrHotwordsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteBlindWatermarkTemplateOutcome MpsClient::DeleteBlindWatermarkTemplate(const DeleteBlindWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBlindWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBlindWatermarkTemplateResponse rsp = DeleteBlindWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBlindWatermarkTemplateOutcome(rsp);
        else
            return DeleteBlindWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteBlindWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteBlindWatermarkTemplateAsync(const DeleteBlindWatermarkTemplateRequest& request, const DeleteBlindWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBlindWatermarkTemplateRequest&;
    using Resp = DeleteBlindWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBlindWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteBlindWatermarkTemplateOutcomeCallable MpsClient::DeleteBlindWatermarkTemplateCallable(const DeleteBlindWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBlindWatermarkTemplateOutcome>>();
    DeleteBlindWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteBlindWatermarkTemplateRequest&,
        DeleteBlindWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteContentReviewTemplateOutcome MpsClient::DeleteContentReviewTemplate(const DeleteContentReviewTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteContentReviewTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteContentReviewTemplateResponse rsp = DeleteContentReviewTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteContentReviewTemplateOutcome(rsp);
        else
            return DeleteContentReviewTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteContentReviewTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteContentReviewTemplateAsync(const DeleteContentReviewTemplateRequest& request, const DeleteContentReviewTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteContentReviewTemplateRequest&;
    using Resp = DeleteContentReviewTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteContentReviewTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteContentReviewTemplateOutcomeCallable MpsClient::DeleteContentReviewTemplateCallable(const DeleteContentReviewTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteContentReviewTemplateOutcome>>();
    DeleteContentReviewTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteContentReviewTemplateRequest&,
        DeleteContentReviewTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteImageSpriteTemplateOutcome MpsClient::DeleteImageSpriteTemplate(const DeleteImageSpriteTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteImageSpriteTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteImageSpriteTemplateResponse rsp = DeleteImageSpriteTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteImageSpriteTemplateOutcome(rsp);
        else
            return DeleteImageSpriteTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteImageSpriteTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteImageSpriteTemplateAsync(const DeleteImageSpriteTemplateRequest& request, const DeleteImageSpriteTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteImageSpriteTemplateRequest&;
    using Resp = DeleteImageSpriteTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteImageSpriteTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteImageSpriteTemplateOutcomeCallable MpsClient::DeleteImageSpriteTemplateCallable(const DeleteImageSpriteTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteImageSpriteTemplateOutcome>>();
    DeleteImageSpriteTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteImageSpriteTemplateRequest&,
        DeleteImageSpriteTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteLiveRecordTemplateOutcome MpsClient::DeleteLiveRecordTemplate(const DeleteLiveRecordTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLiveRecordTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLiveRecordTemplateResponse rsp = DeleteLiveRecordTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLiveRecordTemplateOutcome(rsp);
        else
            return DeleteLiveRecordTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteLiveRecordTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteLiveRecordTemplateAsync(const DeleteLiveRecordTemplateRequest& request, const DeleteLiveRecordTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLiveRecordTemplateRequest&;
    using Resp = DeleteLiveRecordTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLiveRecordTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteLiveRecordTemplateOutcomeCallable MpsClient::DeleteLiveRecordTemplateCallable(const DeleteLiveRecordTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLiveRecordTemplateOutcome>>();
    DeleteLiveRecordTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteLiveRecordTemplateRequest&,
        DeleteLiveRecordTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeletePersonSampleOutcome MpsClient::DeletePersonSample(const DeletePersonSampleRequest &request)
{
    auto outcome = MakeRequest(request, "DeletePersonSample");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeletePersonSampleResponse rsp = DeletePersonSampleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeletePersonSampleOutcome(rsp);
        else
            return DeletePersonSampleOutcome(o.GetError());
    }
    else
    {
        return DeletePersonSampleOutcome(outcome.GetError());
    }
}

void MpsClient::DeletePersonSampleAsync(const DeletePersonSampleRequest& request, const DeletePersonSampleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeletePersonSampleRequest&;
    using Resp = DeletePersonSampleResponse;

    DoRequestAsync<Req, Resp>(
        "DeletePersonSample", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeletePersonSampleOutcomeCallable MpsClient::DeletePersonSampleCallable(const DeletePersonSampleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeletePersonSampleOutcome>>();
    DeletePersonSampleAsync(
    request,
    [prom](
        const MpsClient*,
        const DeletePersonSampleRequest&,
        DeletePersonSampleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteProcessImageTemplateOutcome MpsClient::DeleteProcessImageTemplate(const DeleteProcessImageTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProcessImageTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProcessImageTemplateResponse rsp = DeleteProcessImageTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProcessImageTemplateOutcome(rsp);
        else
            return DeleteProcessImageTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteProcessImageTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteProcessImageTemplateAsync(const DeleteProcessImageTemplateRequest& request, const DeleteProcessImageTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProcessImageTemplateRequest&;
    using Resp = DeleteProcessImageTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProcessImageTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteProcessImageTemplateOutcomeCallable MpsClient::DeleteProcessImageTemplateCallable(const DeleteProcessImageTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProcessImageTemplateOutcome>>();
    DeleteProcessImageTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteProcessImageTemplateRequest&,
        DeleteProcessImageTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteProjectOutcome MpsClient::DeleteProject(const DeleteProjectRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProjectResponse rsp = DeleteProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProjectOutcome(rsp);
        else
            return DeleteProjectOutcome(o.GetError());
    }
    else
    {
        return DeleteProjectOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteProjectAsync(const DeleteProjectRequest& request, const DeleteProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProjectRequest&;
    using Resp = DeleteProjectResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteProjectOutcomeCallable MpsClient::DeleteProjectCallable(const DeleteProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProjectOutcome>>();
    DeleteProjectAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteProjectRequest&,
        DeleteProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteQualityControlTemplateOutcome MpsClient::DeleteQualityControlTemplate(const DeleteQualityControlTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteQualityControlTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteQualityControlTemplateResponse rsp = DeleteQualityControlTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteQualityControlTemplateOutcome(rsp);
        else
            return DeleteQualityControlTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteQualityControlTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteQualityControlTemplateAsync(const DeleteQualityControlTemplateRequest& request, const DeleteQualityControlTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteQualityControlTemplateRequest&;
    using Resp = DeleteQualityControlTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteQualityControlTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteQualityControlTemplateOutcomeCallable MpsClient::DeleteQualityControlTemplateCallable(const DeleteQualityControlTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteQualityControlTemplateOutcome>>();
    DeleteQualityControlTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteQualityControlTemplateRequest&,
        DeleteQualityControlTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteSampleSnapshotTemplateOutcome MpsClient::DeleteSampleSnapshotTemplate(const DeleteSampleSnapshotTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSampleSnapshotTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSampleSnapshotTemplateResponse rsp = DeleteSampleSnapshotTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSampleSnapshotTemplateOutcome(rsp);
        else
            return DeleteSampleSnapshotTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteSampleSnapshotTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteSampleSnapshotTemplateAsync(const DeleteSampleSnapshotTemplateRequest& request, const DeleteSampleSnapshotTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSampleSnapshotTemplateRequest&;
    using Resp = DeleteSampleSnapshotTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSampleSnapshotTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteSampleSnapshotTemplateOutcomeCallable MpsClient::DeleteSampleSnapshotTemplateCallable(const DeleteSampleSnapshotTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSampleSnapshotTemplateOutcome>>();
    DeleteSampleSnapshotTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteSampleSnapshotTemplateRequest&,
        DeleteSampleSnapshotTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteScheduleOutcome MpsClient::DeleteSchedule(const DeleteScheduleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSchedule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteScheduleResponse rsp = DeleteScheduleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteScheduleOutcome(rsp);
        else
            return DeleteScheduleOutcome(o.GetError());
    }
    else
    {
        return DeleteScheduleOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteScheduleAsync(const DeleteScheduleRequest& request, const DeleteScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteScheduleRequest&;
    using Resp = DeleteScheduleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSchedule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteScheduleOutcomeCallable MpsClient::DeleteScheduleCallable(const DeleteScheduleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteScheduleOutcome>>();
    DeleteScheduleAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteScheduleRequest&,
        DeleteScheduleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteSmartEraseTemplateOutcome MpsClient::DeleteSmartEraseTemplate(const DeleteSmartEraseTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSmartEraseTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSmartEraseTemplateResponse rsp = DeleteSmartEraseTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSmartEraseTemplateOutcome(rsp);
        else
            return DeleteSmartEraseTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteSmartEraseTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteSmartEraseTemplateAsync(const DeleteSmartEraseTemplateRequest& request, const DeleteSmartEraseTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSmartEraseTemplateRequest&;
    using Resp = DeleteSmartEraseTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSmartEraseTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteSmartEraseTemplateOutcomeCallable MpsClient::DeleteSmartEraseTemplateCallable(const DeleteSmartEraseTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSmartEraseTemplateOutcome>>();
    DeleteSmartEraseTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteSmartEraseTemplateRequest&,
        DeleteSmartEraseTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteSmartSubtitleTemplateOutcome MpsClient::DeleteSmartSubtitleTemplate(const DeleteSmartSubtitleTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSmartSubtitleTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSmartSubtitleTemplateResponse rsp = DeleteSmartSubtitleTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSmartSubtitleTemplateOutcome(rsp);
        else
            return DeleteSmartSubtitleTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteSmartSubtitleTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteSmartSubtitleTemplateAsync(const DeleteSmartSubtitleTemplateRequest& request, const DeleteSmartSubtitleTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSmartSubtitleTemplateRequest&;
    using Resp = DeleteSmartSubtitleTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSmartSubtitleTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteSmartSubtitleTemplateOutcomeCallable MpsClient::DeleteSmartSubtitleTemplateCallable(const DeleteSmartSubtitleTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSmartSubtitleTemplateOutcome>>();
    DeleteSmartSubtitleTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteSmartSubtitleTemplateRequest&,
        DeleteSmartSubtitleTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteSnapshotByTimeOffsetTemplateOutcome MpsClient::DeleteSnapshotByTimeOffsetTemplate(const DeleteSnapshotByTimeOffsetTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSnapshotByTimeOffsetTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSnapshotByTimeOffsetTemplateResponse rsp = DeleteSnapshotByTimeOffsetTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSnapshotByTimeOffsetTemplateOutcome(rsp);
        else
            return DeleteSnapshotByTimeOffsetTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteSnapshotByTimeOffsetTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteSnapshotByTimeOffsetTemplateAsync(const DeleteSnapshotByTimeOffsetTemplateRequest& request, const DeleteSnapshotByTimeOffsetTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSnapshotByTimeOffsetTemplateRequest&;
    using Resp = DeleteSnapshotByTimeOffsetTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSnapshotByTimeOffsetTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteSnapshotByTimeOffsetTemplateOutcomeCallable MpsClient::DeleteSnapshotByTimeOffsetTemplateCallable(const DeleteSnapshotByTimeOffsetTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSnapshotByTimeOffsetTemplateOutcome>>();
    DeleteSnapshotByTimeOffsetTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteSnapshotByTimeOffsetTemplateRequest&,
        DeleteSnapshotByTimeOffsetTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamLinkEventOutcome MpsClient::DeleteStreamLinkEvent(const DeleteStreamLinkEventRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamLinkEvent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamLinkEventResponse rsp = DeleteStreamLinkEventResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamLinkEventOutcome(rsp);
        else
            return DeleteStreamLinkEventOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamLinkEventOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamLinkEventAsync(const DeleteStreamLinkEventRequest& request, const DeleteStreamLinkEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamLinkEventRequest&;
    using Resp = DeleteStreamLinkEventResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamLinkEvent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamLinkEventOutcomeCallable MpsClient::DeleteStreamLinkEventCallable(const DeleteStreamLinkEventRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamLinkEventOutcome>>();
    DeleteStreamLinkEventAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamLinkEventRequest&,
        DeleteStreamLinkEventOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamLinkFlowOutcome MpsClient::DeleteStreamLinkFlow(const DeleteStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamLinkFlowResponse rsp = DeleteStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamLinkFlowOutcome(rsp);
        else
            return DeleteStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamLinkFlowAsync(const DeleteStreamLinkFlowRequest& request, const DeleteStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamLinkFlowRequest&;
    using Resp = DeleteStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamLinkFlowOutcomeCallable MpsClient::DeleteStreamLinkFlowCallable(const DeleteStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamLinkFlowOutcome>>();
    DeleteStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamLinkFlowRequest&,
        DeleteStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamLinkOutputOutcome MpsClient::DeleteStreamLinkOutput(const DeleteStreamLinkOutputRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamLinkOutput");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamLinkOutputResponse rsp = DeleteStreamLinkOutputResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamLinkOutputOutcome(rsp);
        else
            return DeleteStreamLinkOutputOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamLinkOutputOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamLinkOutputAsync(const DeleteStreamLinkOutputRequest& request, const DeleteStreamLinkOutputAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamLinkOutputRequest&;
    using Resp = DeleteStreamLinkOutputResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamLinkOutput", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamLinkOutputOutcomeCallable MpsClient::DeleteStreamLinkOutputCallable(const DeleteStreamLinkOutputRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamLinkOutputOutcome>>();
    DeleteStreamLinkOutputAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamLinkOutputRequest&,
        DeleteStreamLinkOutputOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamLinkSecurityGroupOutcome MpsClient::DeleteStreamLinkSecurityGroup(const DeleteStreamLinkSecurityGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamLinkSecurityGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamLinkSecurityGroupResponse rsp = DeleteStreamLinkSecurityGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamLinkSecurityGroupOutcome(rsp);
        else
            return DeleteStreamLinkSecurityGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamLinkSecurityGroupOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamLinkSecurityGroupAsync(const DeleteStreamLinkSecurityGroupRequest& request, const DeleteStreamLinkSecurityGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamLinkSecurityGroupRequest&;
    using Resp = DeleteStreamLinkSecurityGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamLinkSecurityGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamLinkSecurityGroupOutcomeCallable MpsClient::DeleteStreamLinkSecurityGroupCallable(const DeleteStreamLinkSecurityGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamLinkSecurityGroupOutcome>>();
    DeleteStreamLinkSecurityGroupAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamLinkSecurityGroupRequest&,
        DeleteStreamLinkSecurityGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageLinearAssemblyChannelOutcome MpsClient::DeleteStreamPackageLinearAssemblyChannel(const DeleteStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageLinearAssemblyChannelResponse rsp = DeleteStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return DeleteStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageLinearAssemblyChannelAsync(const DeleteStreamPackageLinearAssemblyChannelRequest& request, const DeleteStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageLinearAssemblyChannelRequest&;
    using Resp = DeleteStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::DeleteStreamPackageLinearAssemblyChannelCallable(const DeleteStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageLinearAssemblyChannelOutcome>>();
    DeleteStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageLinearAssemblyChannelRequest&,
        DeleteStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageLinearAssemblyChannelsOutcome MpsClient::DeleteStreamPackageLinearAssemblyChannels(const DeleteStreamPackageLinearAssemblyChannelsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageLinearAssemblyChannels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageLinearAssemblyChannelsResponse rsp = DeleteStreamPackageLinearAssemblyChannelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageLinearAssemblyChannelsOutcome(rsp);
        else
            return DeleteStreamPackageLinearAssemblyChannelsOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageLinearAssemblyChannelsOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageLinearAssemblyChannelsAsync(const DeleteStreamPackageLinearAssemblyChannelsRequest& request, const DeleteStreamPackageLinearAssemblyChannelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageLinearAssemblyChannelsRequest&;
    using Resp = DeleteStreamPackageLinearAssemblyChannelsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageLinearAssemblyChannels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageLinearAssemblyChannelsOutcomeCallable MpsClient::DeleteStreamPackageLinearAssemblyChannelsCallable(const DeleteStreamPackageLinearAssemblyChannelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageLinearAssemblyChannelsOutcome>>();
    DeleteStreamPackageLinearAssemblyChannelsAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageLinearAssemblyChannelsRequest&,
        DeleteStreamPackageLinearAssemblyChannelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramOutcome MpsClient::DeleteStreamPackageLinearAssemblyProgram(const DeleteStreamPackageLinearAssemblyProgramRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageLinearAssemblyProgram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageLinearAssemblyProgramResponse rsp = DeleteStreamPackageLinearAssemblyProgramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageLinearAssemblyProgramOutcome(rsp);
        else
            return DeleteStreamPackageLinearAssemblyProgramOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageLinearAssemblyProgramOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageLinearAssemblyProgramAsync(const DeleteStreamPackageLinearAssemblyProgramRequest& request, const DeleteStreamPackageLinearAssemblyProgramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageLinearAssemblyProgramRequest&;
    using Resp = DeleteStreamPackageLinearAssemblyProgramResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageLinearAssemblyProgram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramOutcomeCallable MpsClient::DeleteStreamPackageLinearAssemblyProgramCallable(const DeleteStreamPackageLinearAssemblyProgramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageLinearAssemblyProgramOutcome>>();
    DeleteStreamPackageLinearAssemblyProgramAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageLinearAssemblyProgramRequest&,
        DeleteStreamPackageLinearAssemblyProgramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramsOutcome MpsClient::DeleteStreamPackageLinearAssemblyPrograms(const DeleteStreamPackageLinearAssemblyProgramsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageLinearAssemblyPrograms");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageLinearAssemblyProgramsResponse rsp = DeleteStreamPackageLinearAssemblyProgramsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageLinearAssemblyProgramsOutcome(rsp);
        else
            return DeleteStreamPackageLinearAssemblyProgramsOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageLinearAssemblyProgramsOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageLinearAssemblyProgramsAsync(const DeleteStreamPackageLinearAssemblyProgramsRequest& request, const DeleteStreamPackageLinearAssemblyProgramsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageLinearAssemblyProgramsRequest&;
    using Resp = DeleteStreamPackageLinearAssemblyProgramsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageLinearAssemblyPrograms", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramsOutcomeCallable MpsClient::DeleteStreamPackageLinearAssemblyProgramsCallable(const DeleteStreamPackageLinearAssemblyProgramsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageLinearAssemblyProgramsOutcome>>();
    DeleteStreamPackageLinearAssemblyProgramsAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageLinearAssemblyProgramsRequest&,
        DeleteStreamPackageLinearAssemblyProgramsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome MpsClient::DeleteStreamPackageLinearAssemblyProgramsByChannel(const DeleteStreamPackageLinearAssemblyProgramsByChannelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageLinearAssemblyProgramsByChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageLinearAssemblyProgramsByChannelResponse rsp = DeleteStreamPackageLinearAssemblyProgramsByChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome(rsp);
        else
            return DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageLinearAssemblyProgramsByChannelAsync(const DeleteStreamPackageLinearAssemblyProgramsByChannelRequest& request, const DeleteStreamPackageLinearAssemblyProgramsByChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageLinearAssemblyProgramsByChannelRequest&;
    using Resp = DeleteStreamPackageLinearAssemblyProgramsByChannelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageLinearAssemblyProgramsByChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageLinearAssemblyProgramsByChannelOutcomeCallable MpsClient::DeleteStreamPackageLinearAssemblyProgramsByChannelCallable(const DeleteStreamPackageLinearAssemblyProgramsByChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome>>();
    DeleteStreamPackageLinearAssemblyProgramsByChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageLinearAssemblyProgramsByChannelRequest&,
        DeleteStreamPackageLinearAssemblyProgramsByChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageSSAIChannelOutcome MpsClient::DeleteStreamPackageSSAIChannel(const DeleteStreamPackageSSAIChannelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageSSAIChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageSSAIChannelResponse rsp = DeleteStreamPackageSSAIChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageSSAIChannelOutcome(rsp);
        else
            return DeleteStreamPackageSSAIChannelOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageSSAIChannelOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageSSAIChannelAsync(const DeleteStreamPackageSSAIChannelRequest& request, const DeleteStreamPackageSSAIChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageSSAIChannelRequest&;
    using Resp = DeleteStreamPackageSSAIChannelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageSSAIChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageSSAIChannelOutcomeCallable MpsClient::DeleteStreamPackageSSAIChannelCallable(const DeleteStreamPackageSSAIChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageSSAIChannelOutcome>>();
    DeleteStreamPackageSSAIChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageSSAIChannelRequest&,
        DeleteStreamPackageSSAIChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageSourceOutcome MpsClient::DeleteStreamPackageSource(const DeleteStreamPackageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageSourceResponse rsp = DeleteStreamPackageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageSourceOutcome(rsp);
        else
            return DeleteStreamPackageSourceOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageSourceOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageSourceAsync(const DeleteStreamPackageSourceRequest& request, const DeleteStreamPackageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageSourceRequest&;
    using Resp = DeleteStreamPackageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageSourceOutcomeCallable MpsClient::DeleteStreamPackageSourceCallable(const DeleteStreamPackageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageSourceOutcome>>();
    DeleteStreamPackageSourceAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageSourceRequest&,
        DeleteStreamPackageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteStreamPackageSourceLocationOutcome MpsClient::DeleteStreamPackageSourceLocation(const DeleteStreamPackageSourceLocationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteStreamPackageSourceLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteStreamPackageSourceLocationResponse rsp = DeleteStreamPackageSourceLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteStreamPackageSourceLocationOutcome(rsp);
        else
            return DeleteStreamPackageSourceLocationOutcome(o.GetError());
    }
    else
    {
        return DeleteStreamPackageSourceLocationOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteStreamPackageSourceLocationAsync(const DeleteStreamPackageSourceLocationRequest& request, const DeleteStreamPackageSourceLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteStreamPackageSourceLocationRequest&;
    using Resp = DeleteStreamPackageSourceLocationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteStreamPackageSourceLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteStreamPackageSourceLocationOutcomeCallable MpsClient::DeleteStreamPackageSourceLocationCallable(const DeleteStreamPackageSourceLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteStreamPackageSourceLocationOutcome>>();
    DeleteStreamPackageSourceLocationAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteStreamPackageSourceLocationRequest&,
        DeleteStreamPackageSourceLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteSubtitleEmbedTemplateOutcome MpsClient::DeleteSubtitleEmbedTemplate(const DeleteSubtitleEmbedTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSubtitleEmbedTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSubtitleEmbedTemplateResponse rsp = DeleteSubtitleEmbedTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSubtitleEmbedTemplateOutcome(rsp);
        else
            return DeleteSubtitleEmbedTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteSubtitleEmbedTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteSubtitleEmbedTemplateAsync(const DeleteSubtitleEmbedTemplateRequest& request, const DeleteSubtitleEmbedTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSubtitleEmbedTemplateRequest&;
    using Resp = DeleteSubtitleEmbedTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSubtitleEmbedTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteSubtitleEmbedTemplateOutcomeCallable MpsClient::DeleteSubtitleEmbedTemplateCallable(const DeleteSubtitleEmbedTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSubtitleEmbedTemplateOutcome>>();
    DeleteSubtitleEmbedTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteSubtitleEmbedTemplateRequest&,
        DeleteSubtitleEmbedTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteTranscodeTemplateOutcome MpsClient::DeleteTranscodeTemplate(const DeleteTranscodeTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTranscodeTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTranscodeTemplateResponse rsp = DeleteTranscodeTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTranscodeTemplateOutcome(rsp);
        else
            return DeleteTranscodeTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteTranscodeTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteTranscodeTemplateAsync(const DeleteTranscodeTemplateRequest& request, const DeleteTranscodeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTranscodeTemplateRequest&;
    using Resp = DeleteTranscodeTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTranscodeTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteTranscodeTemplateOutcomeCallable MpsClient::DeleteTranscodeTemplateCallable(const DeleteTranscodeTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTranscodeTemplateOutcome>>();
    DeleteTranscodeTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteTranscodeTemplateRequest&,
        DeleteTranscodeTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteVoiceOutcome MpsClient::DeleteVoice(const DeleteVoiceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteVoice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteVoiceResponse rsp = DeleteVoiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteVoiceOutcome(rsp);
        else
            return DeleteVoiceOutcome(o.GetError());
    }
    else
    {
        return DeleteVoiceOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteVoiceAsync(const DeleteVoiceRequest& request, const DeleteVoiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteVoiceRequest&;
    using Resp = DeleteVoiceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteVoice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteVoiceOutcomeCallable MpsClient::DeleteVoiceCallable(const DeleteVoiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteVoiceOutcome>>();
    DeleteVoiceAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteVoiceRequest&,
        DeleteVoiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteWatermarkTemplateOutcome MpsClient::DeleteWatermarkTemplate(const DeleteWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWatermarkTemplateResponse rsp = DeleteWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWatermarkTemplateOutcome(rsp);
        else
            return DeleteWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteWatermarkTemplateAsync(const DeleteWatermarkTemplateRequest& request, const DeleteWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWatermarkTemplateRequest&;
    using Resp = DeleteWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteWatermarkTemplateOutcomeCallable MpsClient::DeleteWatermarkTemplateCallable(const DeleteWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWatermarkTemplateOutcome>>();
    DeleteWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteWatermarkTemplateRequest&,
        DeleteWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteWordSamplesOutcome MpsClient::DeleteWordSamples(const DeleteWordSamplesRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWordSamples");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWordSamplesResponse rsp = DeleteWordSamplesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWordSamplesOutcome(rsp);
        else
            return DeleteWordSamplesOutcome(o.GetError());
    }
    else
    {
        return DeleteWordSamplesOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteWordSamplesAsync(const DeleteWordSamplesRequest& request, const DeleteWordSamplesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWordSamplesRequest&;
    using Resp = DeleteWordSamplesResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWordSamples", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteWordSamplesOutcomeCallable MpsClient::DeleteWordSamplesCallable(const DeleteWordSamplesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWordSamplesOutcome>>();
    DeleteWordSamplesAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteWordSamplesRequest&,
        DeleteWordSamplesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DeleteWorkflowOutcome MpsClient::DeleteWorkflow(const DeleteWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWorkflowResponse rsp = DeleteWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWorkflowOutcome(rsp);
        else
            return DeleteWorkflowOutcome(o.GetError());
    }
    else
    {
        return DeleteWorkflowOutcome(outcome.GetError());
    }
}

void MpsClient::DeleteWorkflowAsync(const DeleteWorkflowRequest& request, const DeleteWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWorkflowRequest&;
    using Resp = DeleteWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DeleteWorkflowOutcomeCallable MpsClient::DeleteWorkflowCallable(const DeleteWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWorkflowOutcome>>();
    DeleteWorkflowAsync(
    request,
    [prom](
        const MpsClient*,
        const DeleteWorkflowRequest&,
        DeleteWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAIAnalysisTemplatesOutcome MpsClient::DescribeAIAnalysisTemplates(const DescribeAIAnalysisTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIAnalysisTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIAnalysisTemplatesResponse rsp = DescribeAIAnalysisTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIAnalysisTemplatesOutcome(rsp);
        else
            return DescribeAIAnalysisTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeAIAnalysisTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAIAnalysisTemplatesAsync(const DescribeAIAnalysisTemplatesRequest& request, const DescribeAIAnalysisTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIAnalysisTemplatesRequest&;
    using Resp = DescribeAIAnalysisTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIAnalysisTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAIAnalysisTemplatesOutcomeCallable MpsClient::DescribeAIAnalysisTemplatesCallable(const DescribeAIAnalysisTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIAnalysisTemplatesOutcome>>();
    DescribeAIAnalysisTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAIAnalysisTemplatesRequest&,
        DescribeAIAnalysisTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAIRecognitionTemplatesOutcome MpsClient::DescribeAIRecognitionTemplates(const DescribeAIRecognitionTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIRecognitionTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIRecognitionTemplatesResponse rsp = DescribeAIRecognitionTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIRecognitionTemplatesOutcome(rsp);
        else
            return DescribeAIRecognitionTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeAIRecognitionTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAIRecognitionTemplatesAsync(const DescribeAIRecognitionTemplatesRequest& request, const DescribeAIRecognitionTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIRecognitionTemplatesRequest&;
    using Resp = DescribeAIRecognitionTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIRecognitionTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAIRecognitionTemplatesOutcomeCallable MpsClient::DescribeAIRecognitionTemplatesCallable(const DescribeAIRecognitionTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIRecognitionTemplatesOutcome>>();
    DescribeAIRecognitionTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAIRecognitionTemplatesRequest&,
        DescribeAIRecognitionTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAdaptiveDynamicStreamingTemplatesOutcome MpsClient::DescribeAdaptiveDynamicStreamingTemplates(const DescribeAdaptiveDynamicStreamingTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAdaptiveDynamicStreamingTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAdaptiveDynamicStreamingTemplatesResponse rsp = DescribeAdaptiveDynamicStreamingTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAdaptiveDynamicStreamingTemplatesOutcome(rsp);
        else
            return DescribeAdaptiveDynamicStreamingTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeAdaptiveDynamicStreamingTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAdaptiveDynamicStreamingTemplatesAsync(const DescribeAdaptiveDynamicStreamingTemplatesRequest& request, const DescribeAdaptiveDynamicStreamingTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAdaptiveDynamicStreamingTemplatesRequest&;
    using Resp = DescribeAdaptiveDynamicStreamingTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAdaptiveDynamicStreamingTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAdaptiveDynamicStreamingTemplatesOutcomeCallable MpsClient::DescribeAdaptiveDynamicStreamingTemplatesCallable(const DescribeAdaptiveDynamicStreamingTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAdaptiveDynamicStreamingTemplatesOutcome>>();
    DescribeAdaptiveDynamicStreamingTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAdaptiveDynamicStreamingTemplatesRequest&,
        DescribeAdaptiveDynamicStreamingTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAgentRecordTaskOutcome MpsClient::DescribeAgentRecordTask(const DescribeAgentRecordTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentRecordTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentRecordTaskResponse rsp = DescribeAgentRecordTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentRecordTaskOutcome(rsp);
        else
            return DescribeAgentRecordTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentRecordTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAgentRecordTaskAsync(const DescribeAgentRecordTaskRequest& request, const DescribeAgentRecordTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentRecordTaskRequest&;
    using Resp = DescribeAgentRecordTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentRecordTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAgentRecordTaskOutcomeCallable MpsClient::DescribeAgentRecordTaskCallable(const DescribeAgentRecordTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentRecordTaskOutcome>>();
    DescribeAgentRecordTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAgentRecordTaskRequest&,
        DescribeAgentRecordTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAgentWhiteModelTaskOutcome MpsClient::DescribeAgentWhiteModelTask(const DescribeAgentWhiteModelTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentWhiteModelTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentWhiteModelTaskResponse rsp = DescribeAgentWhiteModelTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentWhiteModelTaskOutcome(rsp);
        else
            return DescribeAgentWhiteModelTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentWhiteModelTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAgentWhiteModelTaskAsync(const DescribeAgentWhiteModelTaskRequest& request, const DescribeAgentWhiteModelTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentWhiteModelTaskRequest&;
    using Resp = DescribeAgentWhiteModelTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentWhiteModelTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAgentWhiteModelTaskOutcomeCallable MpsClient::DescribeAgentWhiteModelTaskCallable(const DescribeAgentWhiteModelTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentWhiteModelTaskOutcome>>();
    DescribeAgentWhiteModelTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAgentWhiteModelTaskRequest&,
        DescribeAgentWhiteModelTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAigcAudioTaskOutcome MpsClient::DescribeAigcAudioTask(const DescribeAigcAudioTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAigcAudioTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAigcAudioTaskResponse rsp = DescribeAigcAudioTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAigcAudioTaskOutcome(rsp);
        else
            return DescribeAigcAudioTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeAigcAudioTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAigcAudioTaskAsync(const DescribeAigcAudioTaskRequest& request, const DescribeAigcAudioTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAigcAudioTaskRequest&;
    using Resp = DescribeAigcAudioTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAigcAudioTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAigcAudioTaskOutcomeCallable MpsClient::DescribeAigcAudioTaskCallable(const DescribeAigcAudioTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAigcAudioTaskOutcome>>();
    DescribeAigcAudioTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAigcAudioTaskRequest&,
        DescribeAigcAudioTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAigcImageTaskOutcome MpsClient::DescribeAigcImageTask(const DescribeAigcImageTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAigcImageTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAigcImageTaskResponse rsp = DescribeAigcImageTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAigcImageTaskOutcome(rsp);
        else
            return DescribeAigcImageTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeAigcImageTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAigcImageTaskAsync(const DescribeAigcImageTaskRequest& request, const DescribeAigcImageTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAigcImageTaskRequest&;
    using Resp = DescribeAigcImageTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAigcImageTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAigcImageTaskOutcomeCallable MpsClient::DescribeAigcImageTaskCallable(const DescribeAigcImageTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAigcImageTaskOutcome>>();
    DescribeAigcImageTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAigcImageTaskRequest&,
        DescribeAigcImageTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAigcTaskListOutcome MpsClient::DescribeAigcTaskList(const DescribeAigcTaskListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAigcTaskList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAigcTaskListResponse rsp = DescribeAigcTaskListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAigcTaskListOutcome(rsp);
        else
            return DescribeAigcTaskListOutcome(o.GetError());
    }
    else
    {
        return DescribeAigcTaskListOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAigcTaskListAsync(const DescribeAigcTaskListRequest& request, const DescribeAigcTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAigcTaskListRequest&;
    using Resp = DescribeAigcTaskListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAigcTaskList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAigcTaskListOutcomeCallable MpsClient::DescribeAigcTaskListCallable(const DescribeAigcTaskListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAigcTaskListOutcome>>();
    DescribeAigcTaskListAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAigcTaskListRequest&,
        DescribeAigcTaskListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAigcTaskStatusOutcome MpsClient::DescribeAigcTaskStatus(const DescribeAigcTaskStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAigcTaskStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAigcTaskStatusResponse rsp = DescribeAigcTaskStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAigcTaskStatusOutcome(rsp);
        else
            return DescribeAigcTaskStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeAigcTaskStatusOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAigcTaskStatusAsync(const DescribeAigcTaskStatusRequest& request, const DescribeAigcTaskStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAigcTaskStatusRequest&;
    using Resp = DescribeAigcTaskStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAigcTaskStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAigcTaskStatusOutcomeCallable MpsClient::DescribeAigcTaskStatusCallable(const DescribeAigcTaskStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAigcTaskStatusOutcome>>();
    DescribeAigcTaskStatusAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAigcTaskStatusRequest&,
        DescribeAigcTaskStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAigcVideoTaskOutcome MpsClient::DescribeAigcVideoTask(const DescribeAigcVideoTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAigcVideoTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAigcVideoTaskResponse rsp = DescribeAigcVideoTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAigcVideoTaskOutcome(rsp);
        else
            return DescribeAigcVideoTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeAigcVideoTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAigcVideoTaskAsync(const DescribeAigcVideoTaskRequest& request, const DescribeAigcVideoTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAigcVideoTaskRequest&;
    using Resp = DescribeAigcVideoTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAigcVideoTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAigcVideoTaskOutcomeCallable MpsClient::DescribeAigcVideoTaskCallable(const DescribeAigcVideoTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAigcVideoTaskOutcome>>();
    DescribeAigcVideoTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAigcVideoTaskRequest&,
        DescribeAigcVideoTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAnimatedGraphicsTemplatesOutcome MpsClient::DescribeAnimatedGraphicsTemplates(const DescribeAnimatedGraphicsTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAnimatedGraphicsTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAnimatedGraphicsTemplatesResponse rsp = DescribeAnimatedGraphicsTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAnimatedGraphicsTemplatesOutcome(rsp);
        else
            return DescribeAnimatedGraphicsTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeAnimatedGraphicsTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAnimatedGraphicsTemplatesAsync(const DescribeAnimatedGraphicsTemplatesRequest& request, const DescribeAnimatedGraphicsTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAnimatedGraphicsTemplatesRequest&;
    using Resp = DescribeAnimatedGraphicsTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAnimatedGraphicsTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAnimatedGraphicsTemplatesOutcomeCallable MpsClient::DescribeAnimatedGraphicsTemplatesCallable(const DescribeAnimatedGraphicsTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAnimatedGraphicsTemplatesOutcome>>();
    DescribeAnimatedGraphicsTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAnimatedGraphicsTemplatesRequest&,
        DescribeAnimatedGraphicsTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAsrHotwordsOutcome MpsClient::DescribeAsrHotwords(const DescribeAsrHotwordsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAsrHotwords");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAsrHotwordsResponse rsp = DescribeAsrHotwordsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAsrHotwordsOutcome(rsp);
        else
            return DescribeAsrHotwordsOutcome(o.GetError());
    }
    else
    {
        return DescribeAsrHotwordsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAsrHotwordsAsync(const DescribeAsrHotwordsRequest& request, const DescribeAsrHotwordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAsrHotwordsRequest&;
    using Resp = DescribeAsrHotwordsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAsrHotwords", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAsrHotwordsOutcomeCallable MpsClient::DescribeAsrHotwordsCallable(const DescribeAsrHotwordsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAsrHotwordsOutcome>>();
    DescribeAsrHotwordsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAsrHotwordsRequest&,
        DescribeAsrHotwordsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeAsrHotwordsListOutcome MpsClient::DescribeAsrHotwordsList(const DescribeAsrHotwordsListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAsrHotwordsList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAsrHotwordsListResponse rsp = DescribeAsrHotwordsListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAsrHotwordsListOutcome(rsp);
        else
            return DescribeAsrHotwordsListOutcome(o.GetError());
    }
    else
    {
        return DescribeAsrHotwordsListOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeAsrHotwordsListAsync(const DescribeAsrHotwordsListRequest& request, const DescribeAsrHotwordsListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAsrHotwordsListRequest&;
    using Resp = DescribeAsrHotwordsListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAsrHotwordsList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeAsrHotwordsListOutcomeCallable MpsClient::DescribeAsrHotwordsListCallable(const DescribeAsrHotwordsListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAsrHotwordsListOutcome>>();
    DescribeAsrHotwordsListAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeAsrHotwordsListRequest&,
        DescribeAsrHotwordsListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeBatchTaskDetailOutcome MpsClient::DescribeBatchTaskDetail(const DescribeBatchTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBatchTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBatchTaskDetailResponse rsp = DescribeBatchTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBatchTaskDetailOutcome(rsp);
        else
            return DescribeBatchTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeBatchTaskDetailOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeBatchTaskDetailAsync(const DescribeBatchTaskDetailRequest& request, const DescribeBatchTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBatchTaskDetailRequest&;
    using Resp = DescribeBatchTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBatchTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeBatchTaskDetailOutcomeCallable MpsClient::DescribeBatchTaskDetailCallable(const DescribeBatchTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBatchTaskDetailOutcome>>();
    DescribeBatchTaskDetailAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeBatchTaskDetailRequest&,
        DescribeBatchTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeBlindWatermarkTemplatesOutcome MpsClient::DescribeBlindWatermarkTemplates(const DescribeBlindWatermarkTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBlindWatermarkTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBlindWatermarkTemplatesResponse rsp = DescribeBlindWatermarkTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBlindWatermarkTemplatesOutcome(rsp);
        else
            return DescribeBlindWatermarkTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeBlindWatermarkTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeBlindWatermarkTemplatesAsync(const DescribeBlindWatermarkTemplatesRequest& request, const DescribeBlindWatermarkTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBlindWatermarkTemplatesRequest&;
    using Resp = DescribeBlindWatermarkTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBlindWatermarkTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeBlindWatermarkTemplatesOutcomeCallable MpsClient::DescribeBlindWatermarkTemplatesCallable(const DescribeBlindWatermarkTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBlindWatermarkTemplatesOutcome>>();
    DescribeBlindWatermarkTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeBlindWatermarkTemplatesRequest&,
        DescribeBlindWatermarkTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeCloneViralTaskOutcome MpsClient::DescribeCloneViralTask(const DescribeCloneViralTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloneViralTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloneViralTaskResponse rsp = DescribeCloneViralTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloneViralTaskOutcome(rsp);
        else
            return DescribeCloneViralTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeCloneViralTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeCloneViralTaskAsync(const DescribeCloneViralTaskRequest& request, const DescribeCloneViralTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloneViralTaskRequest&;
    using Resp = DescribeCloneViralTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloneViralTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeCloneViralTaskOutcomeCallable MpsClient::DescribeCloneViralTaskCallable(const DescribeCloneViralTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloneViralTaskOutcome>>();
    DescribeCloneViralTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeCloneViralTaskRequest&,
        DescribeCloneViralTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeContentReviewTemplatesOutcome MpsClient::DescribeContentReviewTemplates(const DescribeContentReviewTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeContentReviewTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeContentReviewTemplatesResponse rsp = DescribeContentReviewTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeContentReviewTemplatesOutcome(rsp);
        else
            return DescribeContentReviewTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeContentReviewTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeContentReviewTemplatesAsync(const DescribeContentReviewTemplatesRequest& request, const DescribeContentReviewTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeContentReviewTemplatesRequest&;
    using Resp = DescribeContentReviewTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeContentReviewTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeContentReviewTemplatesOutcomeCallable MpsClient::DescribeContentReviewTemplatesCallable(const DescribeContentReviewTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeContentReviewTemplatesOutcome>>();
    DescribeContentReviewTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeContentReviewTemplatesRequest&,
        DescribeContentReviewTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeDesignTaskOutcome MpsClient::DescribeDesignTask(const DescribeDesignTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDesignTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDesignTaskResponse rsp = DescribeDesignTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDesignTaskOutcome(rsp);
        else
            return DescribeDesignTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeDesignTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeDesignTaskAsync(const DescribeDesignTaskRequest& request, const DescribeDesignTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDesignTaskRequest&;
    using Resp = DescribeDesignTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDesignTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeDesignTaskOutcomeCallable MpsClient::DescribeDesignTaskCallable(const DescribeDesignTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDesignTaskOutcome>>();
    DescribeDesignTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeDesignTaskRequest&,
        DescribeDesignTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeGroupAttachFlowsByIdOutcome MpsClient::DescribeGroupAttachFlowsById(const DescribeGroupAttachFlowsByIdRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeGroupAttachFlowsById");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeGroupAttachFlowsByIdResponse rsp = DescribeGroupAttachFlowsByIdResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeGroupAttachFlowsByIdOutcome(rsp);
        else
            return DescribeGroupAttachFlowsByIdOutcome(o.GetError());
    }
    else
    {
        return DescribeGroupAttachFlowsByIdOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeGroupAttachFlowsByIdAsync(const DescribeGroupAttachFlowsByIdRequest& request, const DescribeGroupAttachFlowsByIdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeGroupAttachFlowsByIdRequest&;
    using Resp = DescribeGroupAttachFlowsByIdResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeGroupAttachFlowsById", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeGroupAttachFlowsByIdOutcomeCallable MpsClient::DescribeGroupAttachFlowsByIdCallable(const DescribeGroupAttachFlowsByIdRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeGroupAttachFlowsByIdOutcome>>();
    DescribeGroupAttachFlowsByIdAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeGroupAttachFlowsByIdRequest&,
        DescribeGroupAttachFlowsByIdOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeImageSpriteTemplatesOutcome MpsClient::DescribeImageSpriteTemplates(const DescribeImageSpriteTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeImageSpriteTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeImageSpriteTemplatesResponse rsp = DescribeImageSpriteTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeImageSpriteTemplatesOutcome(rsp);
        else
            return DescribeImageSpriteTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeImageSpriteTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeImageSpriteTemplatesAsync(const DescribeImageSpriteTemplatesRequest& request, const DescribeImageSpriteTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeImageSpriteTemplatesRequest&;
    using Resp = DescribeImageSpriteTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeImageSpriteTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeImageSpriteTemplatesOutcomeCallable MpsClient::DescribeImageSpriteTemplatesCallable(const DescribeImageSpriteTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeImageSpriteTemplatesOutcome>>();
    DescribeImageSpriteTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeImageSpriteTemplatesRequest&,
        DescribeImageSpriteTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeImageTaskDetailOutcome MpsClient::DescribeImageTaskDetail(const DescribeImageTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeImageTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeImageTaskDetailResponse rsp = DescribeImageTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeImageTaskDetailOutcome(rsp);
        else
            return DescribeImageTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeImageTaskDetailOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeImageTaskDetailAsync(const DescribeImageTaskDetailRequest& request, const DescribeImageTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeImageTaskDetailRequest&;
    using Resp = DescribeImageTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeImageTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeImageTaskDetailOutcomeCallable MpsClient::DescribeImageTaskDetailCallable(const DescribeImageTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeImageTaskDetailOutcome>>();
    DescribeImageTaskDetailAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeImageTaskDetailRequest&,
        DescribeImageTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeImageTasksOutcome MpsClient::DescribeImageTasks(const DescribeImageTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeImageTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeImageTasksResponse rsp = DescribeImageTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeImageTasksOutcome(rsp);
        else
            return DescribeImageTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeImageTasksOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeImageTasksAsync(const DescribeImageTasksRequest& request, const DescribeImageTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeImageTasksRequest&;
    using Resp = DescribeImageTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeImageTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeImageTasksOutcomeCallable MpsClient::DescribeImageTasksCallable(const DescribeImageTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeImageTasksOutcome>>();
    DescribeImageTasksAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeImageTasksRequest&,
        DescribeImageTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeLiveRecordTemplatesOutcome MpsClient::DescribeLiveRecordTemplates(const DescribeLiveRecordTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLiveRecordTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLiveRecordTemplatesResponse rsp = DescribeLiveRecordTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLiveRecordTemplatesOutcome(rsp);
        else
            return DescribeLiveRecordTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeLiveRecordTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeLiveRecordTemplatesAsync(const DescribeLiveRecordTemplatesRequest& request, const DescribeLiveRecordTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLiveRecordTemplatesRequest&;
    using Resp = DescribeLiveRecordTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLiveRecordTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeLiveRecordTemplatesOutcomeCallable MpsClient::DescribeLiveRecordTemplatesCallable(const DescribeLiveRecordTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLiveRecordTemplatesOutcome>>();
    DescribeLiveRecordTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeLiveRecordTemplatesRequest&,
        DescribeLiveRecordTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeMDPMPSUserInfoOutcome MpsClient::DescribeMDPMPSUserInfo(const DescribeMDPMPSUserInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMDPMPSUserInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMDPMPSUserInfoResponse rsp = DescribeMDPMPSUserInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMDPMPSUserInfoOutcome(rsp);
        else
            return DescribeMDPMPSUserInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeMDPMPSUserInfoOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeMDPMPSUserInfoAsync(const DescribeMDPMPSUserInfoRequest& request, const DescribeMDPMPSUserInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMDPMPSUserInfoRequest&;
    using Resp = DescribeMDPMPSUserInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMDPMPSUserInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeMDPMPSUserInfoOutcomeCallable MpsClient::DescribeMDPMPSUserInfoCallable(const DescribeMDPMPSUserInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMDPMPSUserInfoOutcome>>();
    DescribeMDPMPSUserInfoAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeMDPMPSUserInfoRequest&,
        DescribeMDPMPSUserInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeMediaMetaDataOutcome MpsClient::DescribeMediaMetaData(const DescribeMediaMetaDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMediaMetaData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMediaMetaDataResponse rsp = DescribeMediaMetaDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMediaMetaDataOutcome(rsp);
        else
            return DescribeMediaMetaDataOutcome(o.GetError());
    }
    else
    {
        return DescribeMediaMetaDataOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeMediaMetaDataAsync(const DescribeMediaMetaDataRequest& request, const DescribeMediaMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMediaMetaDataRequest&;
    using Resp = DescribeMediaMetaDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMediaMetaData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeMediaMetaDataOutcomeCallable MpsClient::DescribeMediaMetaDataCallable(const DescribeMediaMetaDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMediaMetaDataOutcome>>();
    DescribeMediaMetaDataAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeMediaMetaDataRequest&,
        DescribeMediaMetaDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeModelChatTaskOutcome MpsClient::DescribeModelChatTask(const DescribeModelChatTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelChatTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelChatTaskResponse rsp = DescribeModelChatTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelChatTaskOutcome(rsp);
        else
            return DescribeModelChatTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeModelChatTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeModelChatTaskAsync(const DescribeModelChatTaskRequest& request, const DescribeModelChatTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelChatTaskRequest&;
    using Resp = DescribeModelChatTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelChatTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeModelChatTaskOutcomeCallable MpsClient::DescribeModelChatTaskCallable(const DescribeModelChatTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelChatTaskOutcome>>();
    DescribeModelChatTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeModelChatTaskRequest&,
        DescribeModelChatTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribePersonSamplesOutcome MpsClient::DescribePersonSamples(const DescribePersonSamplesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePersonSamples");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePersonSamplesResponse rsp = DescribePersonSamplesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePersonSamplesOutcome(rsp);
        else
            return DescribePersonSamplesOutcome(o.GetError());
    }
    else
    {
        return DescribePersonSamplesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribePersonSamplesAsync(const DescribePersonSamplesRequest& request, const DescribePersonSamplesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePersonSamplesRequest&;
    using Resp = DescribePersonSamplesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePersonSamples", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribePersonSamplesOutcomeCallable MpsClient::DescribePersonSamplesCallable(const DescribePersonSamplesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePersonSamplesOutcome>>();
    DescribePersonSamplesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribePersonSamplesRequest&,
        DescribePersonSamplesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeProcessImageTemplatesOutcome MpsClient::DescribeProcessImageTemplates(const DescribeProcessImageTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProcessImageTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProcessImageTemplatesResponse rsp = DescribeProcessImageTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProcessImageTemplatesOutcome(rsp);
        else
            return DescribeProcessImageTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeProcessImageTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeProcessImageTemplatesAsync(const DescribeProcessImageTemplatesRequest& request, const DescribeProcessImageTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProcessImageTemplatesRequest&;
    using Resp = DescribeProcessImageTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProcessImageTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeProcessImageTemplatesOutcomeCallable MpsClient::DescribeProcessImageTemplatesCallable(const DescribeProcessImageTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProcessImageTemplatesOutcome>>();
    DescribeProcessImageTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeProcessImageTemplatesRequest&,
        DescribeProcessImageTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeQualityControlTemplatesOutcome MpsClient::DescribeQualityControlTemplates(const DescribeQualityControlTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeQualityControlTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeQualityControlTemplatesResponse rsp = DescribeQualityControlTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeQualityControlTemplatesOutcome(rsp);
        else
            return DescribeQualityControlTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeQualityControlTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeQualityControlTemplatesAsync(const DescribeQualityControlTemplatesRequest& request, const DescribeQualityControlTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeQualityControlTemplatesRequest&;
    using Resp = DescribeQualityControlTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeQualityControlTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeQualityControlTemplatesOutcomeCallable MpsClient::DescribeQualityControlTemplatesCallable(const DescribeQualityControlTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeQualityControlTemplatesOutcome>>();
    DescribeQualityControlTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeQualityControlTemplatesRequest&,
        DescribeQualityControlTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSSAIActivateStateOutcome MpsClient::DescribeSSAIActivateState(const DescribeSSAIActivateStateRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSSAIActivateState");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSSAIActivateStateResponse rsp = DescribeSSAIActivateStateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSSAIActivateStateOutcome(rsp);
        else
            return DescribeSSAIActivateStateOutcome(o.GetError());
    }
    else
    {
        return DescribeSSAIActivateStateOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSSAIActivateStateAsync(const DescribeSSAIActivateStateRequest& request, const DescribeSSAIActivateStateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSSAIActivateStateRequest&;
    using Resp = DescribeSSAIActivateStateResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSSAIActivateState", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSSAIActivateStateOutcomeCallable MpsClient::DescribeSSAIActivateStateCallable(const DescribeSSAIActivateStateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSSAIActivateStateOutcome>>();
    DescribeSSAIActivateStateAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSSAIActivateStateRequest&,
        DescribeSSAIActivateStateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSampleSnapshotTemplatesOutcome MpsClient::DescribeSampleSnapshotTemplates(const DescribeSampleSnapshotTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSampleSnapshotTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSampleSnapshotTemplatesResponse rsp = DescribeSampleSnapshotTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSampleSnapshotTemplatesOutcome(rsp);
        else
            return DescribeSampleSnapshotTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeSampleSnapshotTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSampleSnapshotTemplatesAsync(const DescribeSampleSnapshotTemplatesRequest& request, const DescribeSampleSnapshotTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSampleSnapshotTemplatesRequest&;
    using Resp = DescribeSampleSnapshotTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSampleSnapshotTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSampleSnapshotTemplatesOutcomeCallable MpsClient::DescribeSampleSnapshotTemplatesCallable(const DescribeSampleSnapshotTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSampleSnapshotTemplatesOutcome>>();
    DescribeSampleSnapshotTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSampleSnapshotTemplatesRequest&,
        DescribeSampleSnapshotTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSchedulesOutcome MpsClient::DescribeSchedules(const DescribeSchedulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSchedules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSchedulesResponse rsp = DescribeSchedulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSchedulesOutcome(rsp);
        else
            return DescribeSchedulesOutcome(o.GetError());
    }
    else
    {
        return DescribeSchedulesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSchedulesAsync(const DescribeSchedulesRequest& request, const DescribeSchedulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSchedulesRequest&;
    using Resp = DescribeSchedulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSchedules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSchedulesOutcomeCallable MpsClient::DescribeSchedulesCallable(const DescribeSchedulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSchedulesOutcome>>();
    DescribeSchedulesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSchedulesRequest&,
        DescribeSchedulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSmartEraseTemplatesOutcome MpsClient::DescribeSmartEraseTemplates(const DescribeSmartEraseTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSmartEraseTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSmartEraseTemplatesResponse rsp = DescribeSmartEraseTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSmartEraseTemplatesOutcome(rsp);
        else
            return DescribeSmartEraseTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeSmartEraseTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSmartEraseTemplatesAsync(const DescribeSmartEraseTemplatesRequest& request, const DescribeSmartEraseTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSmartEraseTemplatesRequest&;
    using Resp = DescribeSmartEraseTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSmartEraseTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSmartEraseTemplatesOutcomeCallable MpsClient::DescribeSmartEraseTemplatesCallable(const DescribeSmartEraseTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSmartEraseTemplatesOutcome>>();
    DescribeSmartEraseTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSmartEraseTemplatesRequest&,
        DescribeSmartEraseTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSmartSubtitleTemplatesOutcome MpsClient::DescribeSmartSubtitleTemplates(const DescribeSmartSubtitleTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSmartSubtitleTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSmartSubtitleTemplatesResponse rsp = DescribeSmartSubtitleTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSmartSubtitleTemplatesOutcome(rsp);
        else
            return DescribeSmartSubtitleTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeSmartSubtitleTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSmartSubtitleTemplatesAsync(const DescribeSmartSubtitleTemplatesRequest& request, const DescribeSmartSubtitleTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSmartSubtitleTemplatesRequest&;
    using Resp = DescribeSmartSubtitleTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSmartSubtitleTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSmartSubtitleTemplatesOutcomeCallable MpsClient::DescribeSmartSubtitleTemplatesCallable(const DescribeSmartSubtitleTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSmartSubtitleTemplatesOutcome>>();
    DescribeSmartSubtitleTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSmartSubtitleTemplatesRequest&,
        DescribeSmartSubtitleTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSnapshotByTimeOffsetTemplatesOutcome MpsClient::DescribeSnapshotByTimeOffsetTemplates(const DescribeSnapshotByTimeOffsetTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSnapshotByTimeOffsetTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSnapshotByTimeOffsetTemplatesResponse rsp = DescribeSnapshotByTimeOffsetTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSnapshotByTimeOffsetTemplatesOutcome(rsp);
        else
            return DescribeSnapshotByTimeOffsetTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeSnapshotByTimeOffsetTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSnapshotByTimeOffsetTemplatesAsync(const DescribeSnapshotByTimeOffsetTemplatesRequest& request, const DescribeSnapshotByTimeOffsetTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSnapshotByTimeOffsetTemplatesRequest&;
    using Resp = DescribeSnapshotByTimeOffsetTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSnapshotByTimeOffsetTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSnapshotByTimeOffsetTemplatesOutcomeCallable MpsClient::DescribeSnapshotByTimeOffsetTemplatesCallable(const DescribeSnapshotByTimeOffsetTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSnapshotByTimeOffsetTemplatesOutcome>>();
    DescribeSnapshotByTimeOffsetTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSnapshotByTimeOffsetTemplatesRequest&,
        DescribeSnapshotByTimeOffsetTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkActivateStateOutcome MpsClient::DescribeStreamLinkActivateState(const DescribeStreamLinkActivateStateRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkActivateState");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkActivateStateResponse rsp = DescribeStreamLinkActivateStateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkActivateStateOutcome(rsp);
        else
            return DescribeStreamLinkActivateStateOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkActivateStateOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkActivateStateAsync(const DescribeStreamLinkActivateStateRequest& request, const DescribeStreamLinkActivateStateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkActivateStateRequest&;
    using Resp = DescribeStreamLinkActivateStateResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkActivateState", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkActivateStateOutcomeCallable MpsClient::DescribeStreamLinkActivateStateCallable(const DescribeStreamLinkActivateStateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkActivateStateOutcome>>();
    DescribeStreamLinkActivateStateAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkActivateStateRequest&,
        DescribeStreamLinkActivateStateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkEventOutcome MpsClient::DescribeStreamLinkEvent(const DescribeStreamLinkEventRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkEvent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkEventResponse rsp = DescribeStreamLinkEventResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkEventOutcome(rsp);
        else
            return DescribeStreamLinkEventOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkEventOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkEventAsync(const DescribeStreamLinkEventRequest& request, const DescribeStreamLinkEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkEventRequest&;
    using Resp = DescribeStreamLinkEventResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkEvent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkEventOutcomeCallable MpsClient::DescribeStreamLinkEventCallable(const DescribeStreamLinkEventRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkEventOutcome>>();
    DescribeStreamLinkEventAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkEventRequest&,
        DescribeStreamLinkEventOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkEventAttachedFlowsOutcome MpsClient::DescribeStreamLinkEventAttachedFlows(const DescribeStreamLinkEventAttachedFlowsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkEventAttachedFlows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkEventAttachedFlowsResponse rsp = DescribeStreamLinkEventAttachedFlowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkEventAttachedFlowsOutcome(rsp);
        else
            return DescribeStreamLinkEventAttachedFlowsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkEventAttachedFlowsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkEventAttachedFlowsAsync(const DescribeStreamLinkEventAttachedFlowsRequest& request, const DescribeStreamLinkEventAttachedFlowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkEventAttachedFlowsRequest&;
    using Resp = DescribeStreamLinkEventAttachedFlowsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkEventAttachedFlows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkEventAttachedFlowsOutcomeCallable MpsClient::DescribeStreamLinkEventAttachedFlowsCallable(const DescribeStreamLinkEventAttachedFlowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkEventAttachedFlowsOutcome>>();
    DescribeStreamLinkEventAttachedFlowsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkEventAttachedFlowsRequest&,
        DescribeStreamLinkEventAttachedFlowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkEventsOutcome MpsClient::DescribeStreamLinkEvents(const DescribeStreamLinkEventsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkEvents");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkEventsResponse rsp = DescribeStreamLinkEventsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkEventsOutcome(rsp);
        else
            return DescribeStreamLinkEventsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkEventsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkEventsAsync(const DescribeStreamLinkEventsRequest& request, const DescribeStreamLinkEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkEventsRequest&;
    using Resp = DescribeStreamLinkEventsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkEvents", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkEventsOutcomeCallable MpsClient::DescribeStreamLinkEventsCallable(const DescribeStreamLinkEventsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkEventsOutcome>>();
    DescribeStreamLinkEventsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkEventsRequest&,
        DescribeStreamLinkEventsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowOutcome MpsClient::DescribeStreamLinkFlow(const DescribeStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowResponse rsp = DescribeStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowOutcome(rsp);
        else
            return DescribeStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowAsync(const DescribeStreamLinkFlowRequest& request, const DescribeStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowRequest&;
    using Resp = DescribeStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowOutcomeCallable MpsClient::DescribeStreamLinkFlowCallable(const DescribeStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowOutcome>>();
    DescribeStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowRequest&,
        DescribeStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowLogsOutcome MpsClient::DescribeStreamLinkFlowLogs(const DescribeStreamLinkFlowLogsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlowLogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowLogsResponse rsp = DescribeStreamLinkFlowLogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowLogsOutcome(rsp);
        else
            return DescribeStreamLinkFlowLogsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowLogsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowLogsAsync(const DescribeStreamLinkFlowLogsRequest& request, const DescribeStreamLinkFlowLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowLogsRequest&;
    using Resp = DescribeStreamLinkFlowLogsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlowLogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowLogsOutcomeCallable MpsClient::DescribeStreamLinkFlowLogsCallable(const DescribeStreamLinkFlowLogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowLogsOutcome>>();
    DescribeStreamLinkFlowLogsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowLogsRequest&,
        DescribeStreamLinkFlowLogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowMediaStatisticsOutcome MpsClient::DescribeStreamLinkFlowMediaStatistics(const DescribeStreamLinkFlowMediaStatisticsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlowMediaStatistics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowMediaStatisticsResponse rsp = DescribeStreamLinkFlowMediaStatisticsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowMediaStatisticsOutcome(rsp);
        else
            return DescribeStreamLinkFlowMediaStatisticsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowMediaStatisticsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowMediaStatisticsAsync(const DescribeStreamLinkFlowMediaStatisticsRequest& request, const DescribeStreamLinkFlowMediaStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowMediaStatisticsRequest&;
    using Resp = DescribeStreamLinkFlowMediaStatisticsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlowMediaStatistics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowMediaStatisticsOutcomeCallable MpsClient::DescribeStreamLinkFlowMediaStatisticsCallable(const DescribeStreamLinkFlowMediaStatisticsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowMediaStatisticsOutcome>>();
    DescribeStreamLinkFlowMediaStatisticsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowMediaStatisticsRequest&,
        DescribeStreamLinkFlowMediaStatisticsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowRealtimeStatusOutcome MpsClient::DescribeStreamLinkFlowRealtimeStatus(const DescribeStreamLinkFlowRealtimeStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlowRealtimeStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowRealtimeStatusResponse rsp = DescribeStreamLinkFlowRealtimeStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowRealtimeStatusOutcome(rsp);
        else
            return DescribeStreamLinkFlowRealtimeStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowRealtimeStatusOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowRealtimeStatusAsync(const DescribeStreamLinkFlowRealtimeStatusRequest& request, const DescribeStreamLinkFlowRealtimeStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowRealtimeStatusRequest&;
    using Resp = DescribeStreamLinkFlowRealtimeStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlowRealtimeStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowRealtimeStatusOutcomeCallable MpsClient::DescribeStreamLinkFlowRealtimeStatusCallable(const DescribeStreamLinkFlowRealtimeStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowRealtimeStatusOutcome>>();
    DescribeStreamLinkFlowRealtimeStatusAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowRealtimeStatusRequest&,
        DescribeStreamLinkFlowRealtimeStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowSRTStatisticsOutcome MpsClient::DescribeStreamLinkFlowSRTStatistics(const DescribeStreamLinkFlowSRTStatisticsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlowSRTStatistics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowSRTStatisticsResponse rsp = DescribeStreamLinkFlowSRTStatisticsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowSRTStatisticsOutcome(rsp);
        else
            return DescribeStreamLinkFlowSRTStatisticsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowSRTStatisticsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowSRTStatisticsAsync(const DescribeStreamLinkFlowSRTStatisticsRequest& request, const DescribeStreamLinkFlowSRTStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowSRTStatisticsRequest&;
    using Resp = DescribeStreamLinkFlowSRTStatisticsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlowSRTStatistics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowSRTStatisticsOutcomeCallable MpsClient::DescribeStreamLinkFlowSRTStatisticsCallable(const DescribeStreamLinkFlowSRTStatisticsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowSRTStatisticsOutcome>>();
    DescribeStreamLinkFlowSRTStatisticsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowSRTStatisticsRequest&,
        DescribeStreamLinkFlowSRTStatisticsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowStatisticsOutcome MpsClient::DescribeStreamLinkFlowStatistics(const DescribeStreamLinkFlowStatisticsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlowStatistics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowStatisticsResponse rsp = DescribeStreamLinkFlowStatisticsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowStatisticsOutcome(rsp);
        else
            return DescribeStreamLinkFlowStatisticsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowStatisticsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowStatisticsAsync(const DescribeStreamLinkFlowStatisticsRequest& request, const DescribeStreamLinkFlowStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowStatisticsRequest&;
    using Resp = DescribeStreamLinkFlowStatisticsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlowStatistics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowStatisticsOutcomeCallable MpsClient::DescribeStreamLinkFlowStatisticsCallable(const DescribeStreamLinkFlowStatisticsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowStatisticsOutcome>>();
    DescribeStreamLinkFlowStatisticsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowStatisticsRequest&,
        DescribeStreamLinkFlowStatisticsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkFlowsOutcome MpsClient::DescribeStreamLinkFlows(const DescribeStreamLinkFlowsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkFlows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkFlowsResponse rsp = DescribeStreamLinkFlowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkFlowsOutcome(rsp);
        else
            return DescribeStreamLinkFlowsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkFlowsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkFlowsAsync(const DescribeStreamLinkFlowsRequest& request, const DescribeStreamLinkFlowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkFlowsRequest&;
    using Resp = DescribeStreamLinkFlowsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkFlows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkFlowsOutcomeCallable MpsClient::DescribeStreamLinkFlowsCallable(const DescribeStreamLinkFlowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkFlowsOutcome>>();
    DescribeStreamLinkFlowsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkFlowsRequest&,
        DescribeStreamLinkFlowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkRegionsOutcome MpsClient::DescribeStreamLinkRegions(const DescribeStreamLinkRegionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkRegions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkRegionsResponse rsp = DescribeStreamLinkRegionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkRegionsOutcome(rsp);
        else
            return DescribeStreamLinkRegionsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkRegionsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkRegionsAsync(const DescribeStreamLinkRegionsRequest& request, const DescribeStreamLinkRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkRegionsRequest&;
    using Resp = DescribeStreamLinkRegionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkRegions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkRegionsOutcomeCallable MpsClient::DescribeStreamLinkRegionsCallable(const DescribeStreamLinkRegionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkRegionsOutcome>>();
    DescribeStreamLinkRegionsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkRegionsRequest&,
        DescribeStreamLinkRegionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamLinkSecurityGroupsOutcome MpsClient::DescribeStreamLinkSecurityGroups(const DescribeStreamLinkSecurityGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamLinkSecurityGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamLinkSecurityGroupsResponse rsp = DescribeStreamLinkSecurityGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamLinkSecurityGroupsOutcome(rsp);
        else
            return DescribeStreamLinkSecurityGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamLinkSecurityGroupsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamLinkSecurityGroupsAsync(const DescribeStreamLinkSecurityGroupsRequest& request, const DescribeStreamLinkSecurityGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamLinkSecurityGroupsRequest&;
    using Resp = DescribeStreamLinkSecurityGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamLinkSecurityGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamLinkSecurityGroupsOutcomeCallable MpsClient::DescribeStreamLinkSecurityGroupsCallable(const DescribeStreamLinkSecurityGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamLinkSecurityGroupsOutcome>>();
    DescribeStreamLinkSecurityGroupsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamLinkSecurityGroupsRequest&,
        DescribeStreamLinkSecurityGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageActivateStateOutcome MpsClient::DescribeStreamPackageActivateState(const DescribeStreamPackageActivateStateRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageActivateState");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageActivateStateResponse rsp = DescribeStreamPackageActivateStateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageActivateStateOutcome(rsp);
        else
            return DescribeStreamPackageActivateStateOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageActivateStateOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageActivateStateAsync(const DescribeStreamPackageActivateStateRequest& request, const DescribeStreamPackageActivateStateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageActivateStateRequest&;
    using Resp = DescribeStreamPackageActivateStateResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageActivateState", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageActivateStateOutcomeCallable MpsClient::DescribeStreamPackageActivateStateCallable(const DescribeStreamPackageActivateStateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageActivateStateOutcome>>();
    DescribeStreamPackageActivateStateAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageActivateStateRequest&,
        DescribeStreamPackageActivateStateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelOutcome MpsClient::DescribeStreamPackageLinearAssemblyChannel(const DescribeStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyChannelResponse rsp = DescribeStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyChannelAsync(const DescribeStreamPackageLinearAssemblyChannelRequest& request, const DescribeStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyChannelRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyChannelCallable(const DescribeStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyChannelOutcome>>();
    DescribeStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyChannelRequest&,
        DescribeStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelAlertsOutcome MpsClient::DescribeStreamPackageLinearAssemblyChannelAlerts(const DescribeStreamPackageLinearAssemblyChannelAlertsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyChannelAlerts");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyChannelAlertsResponse rsp = DescribeStreamPackageLinearAssemblyChannelAlertsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyChannelAlertsOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyChannelAlertsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyChannelAlertsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyChannelAlertsAsync(const DescribeStreamPackageLinearAssemblyChannelAlertsRequest& request, const DescribeStreamPackageLinearAssemblyChannelAlertsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyChannelAlertsRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyChannelAlertsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyChannelAlerts", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelAlertsOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyChannelAlertsCallable(const DescribeStreamPackageLinearAssemblyChannelAlertsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyChannelAlertsOutcome>>();
    DescribeStreamPackageLinearAssemblyChannelAlertsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyChannelAlertsRequest&,
        DescribeStreamPackageLinearAssemblyChannelAlertsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelsOutcome MpsClient::DescribeStreamPackageLinearAssemblyChannels(const DescribeStreamPackageLinearAssemblyChannelsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyChannels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyChannelsResponse rsp = DescribeStreamPackageLinearAssemblyChannelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyChannelsOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyChannelsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyChannelsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyChannelsAsync(const DescribeStreamPackageLinearAssemblyChannelsRequest& request, const DescribeStreamPackageLinearAssemblyChannelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyChannelsRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyChannelsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyChannels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyChannelsOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyChannelsCallable(const DescribeStreamPackageLinearAssemblyChannelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyChannelsOutcome>>();
    DescribeStreamPackageLinearAssemblyChannelsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyChannelsRequest&,
        DescribeStreamPackageLinearAssemblyChannelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramOutcome MpsClient::DescribeStreamPackageLinearAssemblyProgram(const DescribeStreamPackageLinearAssemblyProgramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyProgram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyProgramResponse rsp = DescribeStreamPackageLinearAssemblyProgramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyProgramOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyProgramOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyProgramOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyProgramAsync(const DescribeStreamPackageLinearAssemblyProgramRequest& request, const DescribeStreamPackageLinearAssemblyProgramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyProgramRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyProgramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyProgram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyProgramCallable(const DescribeStreamPackageLinearAssemblyProgramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyProgramOutcome>>();
    DescribeStreamPackageLinearAssemblyProgramAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyProgramRequest&,
        DescribeStreamPackageLinearAssemblyProgramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome MpsClient::DescribeStreamPackageLinearAssemblyProgramSchedules(const DescribeStreamPackageLinearAssemblyProgramSchedulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyProgramSchedules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyProgramSchedulesResponse rsp = DescribeStreamPackageLinearAssemblyProgramSchedulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyProgramSchedulesAsync(const DescribeStreamPackageLinearAssemblyProgramSchedulesRequest& request, const DescribeStreamPackageLinearAssemblyProgramSchedulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyProgramSchedulesRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyProgramSchedulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyProgramSchedules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramSchedulesOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyProgramSchedulesCallable(const DescribeStreamPackageLinearAssemblyProgramSchedulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome>>();
    DescribeStreamPackageLinearAssemblyProgramSchedulesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyProgramSchedulesRequest&,
        DescribeStreamPackageLinearAssemblyProgramSchedulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramsOutcome MpsClient::DescribeStreamPackageLinearAssemblyPrograms(const DescribeStreamPackageLinearAssemblyProgramsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyPrograms");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyProgramsResponse rsp = DescribeStreamPackageLinearAssemblyProgramsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyProgramsOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyProgramsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyProgramsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyProgramsAsync(const DescribeStreamPackageLinearAssemblyProgramsRequest& request, const DescribeStreamPackageLinearAssemblyProgramsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyProgramsRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyProgramsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyPrograms", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyProgramsOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyProgramsCallable(const DescribeStreamPackageLinearAssemblyProgramsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyProgramsOutcome>>();
    DescribeStreamPackageLinearAssemblyProgramsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyProgramsRequest&,
        DescribeStreamPackageLinearAssemblyProgramsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageLinearAssemblyUsageOutcome MpsClient::DescribeStreamPackageLinearAssemblyUsage(const DescribeStreamPackageLinearAssemblyUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageLinearAssemblyUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageLinearAssemblyUsageResponse rsp = DescribeStreamPackageLinearAssemblyUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageLinearAssemblyUsageOutcome(rsp);
        else
            return DescribeStreamPackageLinearAssemblyUsageOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageLinearAssemblyUsageOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageLinearAssemblyUsageAsync(const DescribeStreamPackageLinearAssemblyUsageRequest& request, const DescribeStreamPackageLinearAssemblyUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageLinearAssemblyUsageRequest&;
    using Resp = DescribeStreamPackageLinearAssemblyUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageLinearAssemblyUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageLinearAssemblyUsageOutcomeCallable MpsClient::DescribeStreamPackageLinearAssemblyUsageCallable(const DescribeStreamPackageLinearAssemblyUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageLinearAssemblyUsageOutcome>>();
    DescribeStreamPackageLinearAssemblyUsageAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageLinearAssemblyUsageRequest&,
        DescribeStreamPackageLinearAssemblyUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSSAIChannelOutcome MpsClient::DescribeStreamPackageSSAIChannel(const DescribeStreamPackageSSAIChannelRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSSAIChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSSAIChannelResponse rsp = DescribeStreamPackageSSAIChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSSAIChannelOutcome(rsp);
        else
            return DescribeStreamPackageSSAIChannelOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSSAIChannelOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSSAIChannelAsync(const DescribeStreamPackageSSAIChannelRequest& request, const DescribeStreamPackageSSAIChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSSAIChannelRequest&;
    using Resp = DescribeStreamPackageSSAIChannelResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSSAIChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSSAIChannelOutcomeCallable MpsClient::DescribeStreamPackageSSAIChannelCallable(const DescribeStreamPackageSSAIChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSSAIChannelOutcome>>();
    DescribeStreamPackageSSAIChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSSAIChannelRequest&,
        DescribeStreamPackageSSAIChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSSAIChannelsOutcome MpsClient::DescribeStreamPackageSSAIChannels(const DescribeStreamPackageSSAIChannelsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSSAIChannels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSSAIChannelsResponse rsp = DescribeStreamPackageSSAIChannelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSSAIChannelsOutcome(rsp);
        else
            return DescribeStreamPackageSSAIChannelsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSSAIChannelsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSSAIChannelsAsync(const DescribeStreamPackageSSAIChannelsRequest& request, const DescribeStreamPackageSSAIChannelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSSAIChannelsRequest&;
    using Resp = DescribeStreamPackageSSAIChannelsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSSAIChannels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSSAIChannelsOutcomeCallable MpsClient::DescribeStreamPackageSSAIChannelsCallable(const DescribeStreamPackageSSAIChannelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSSAIChannelsOutcome>>();
    DescribeStreamPackageSSAIChannelsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSSAIChannelsRequest&,
        DescribeStreamPackageSSAIChannelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSSAIUsageOutcome MpsClient::DescribeStreamPackageSSAIUsage(const DescribeStreamPackageSSAIUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSSAIUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSSAIUsageResponse rsp = DescribeStreamPackageSSAIUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSSAIUsageOutcome(rsp);
        else
            return DescribeStreamPackageSSAIUsageOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSSAIUsageOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSSAIUsageAsync(const DescribeStreamPackageSSAIUsageRequest& request, const DescribeStreamPackageSSAIUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSSAIUsageRequest&;
    using Resp = DescribeStreamPackageSSAIUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSSAIUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSSAIUsageOutcomeCallable MpsClient::DescribeStreamPackageSSAIUsageCallable(const DescribeStreamPackageSSAIUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSSAIUsageOutcome>>();
    DescribeStreamPackageSSAIUsageAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSSAIUsageRequest&,
        DescribeStreamPackageSSAIUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSourceOutcome MpsClient::DescribeStreamPackageSource(const DescribeStreamPackageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSourceResponse rsp = DescribeStreamPackageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSourceOutcome(rsp);
        else
            return DescribeStreamPackageSourceOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSourceOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSourceAsync(const DescribeStreamPackageSourceRequest& request, const DescribeStreamPackageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSourceRequest&;
    using Resp = DescribeStreamPackageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSourceOutcomeCallable MpsClient::DescribeStreamPackageSourceCallable(const DescribeStreamPackageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSourceOutcome>>();
    DescribeStreamPackageSourceAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSourceRequest&,
        DescribeStreamPackageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSourceAlertsOutcome MpsClient::DescribeStreamPackageSourceAlerts(const DescribeStreamPackageSourceAlertsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSourceAlerts");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSourceAlertsResponse rsp = DescribeStreamPackageSourceAlertsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSourceAlertsOutcome(rsp);
        else
            return DescribeStreamPackageSourceAlertsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSourceAlertsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSourceAlertsAsync(const DescribeStreamPackageSourceAlertsRequest& request, const DescribeStreamPackageSourceAlertsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSourceAlertsRequest&;
    using Resp = DescribeStreamPackageSourceAlertsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSourceAlerts", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSourceAlertsOutcomeCallable MpsClient::DescribeStreamPackageSourceAlertsCallable(const DescribeStreamPackageSourceAlertsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSourceAlertsOutcome>>();
    DescribeStreamPackageSourceAlertsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSourceAlertsRequest&,
        DescribeStreamPackageSourceAlertsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSourceLocationOutcome MpsClient::DescribeStreamPackageSourceLocation(const DescribeStreamPackageSourceLocationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSourceLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSourceLocationResponse rsp = DescribeStreamPackageSourceLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSourceLocationOutcome(rsp);
        else
            return DescribeStreamPackageSourceLocationOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSourceLocationOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSourceLocationAsync(const DescribeStreamPackageSourceLocationRequest& request, const DescribeStreamPackageSourceLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSourceLocationRequest&;
    using Resp = DescribeStreamPackageSourceLocationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSourceLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSourceLocationOutcomeCallable MpsClient::DescribeStreamPackageSourceLocationCallable(const DescribeStreamPackageSourceLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSourceLocationOutcome>>();
    DescribeStreamPackageSourceLocationAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSourceLocationRequest&,
        DescribeStreamPackageSourceLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSourceLocationsOutcome MpsClient::DescribeStreamPackageSourceLocations(const DescribeStreamPackageSourceLocationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSourceLocations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSourceLocationsResponse rsp = DescribeStreamPackageSourceLocationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSourceLocationsOutcome(rsp);
        else
            return DescribeStreamPackageSourceLocationsOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSourceLocationsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSourceLocationsAsync(const DescribeStreamPackageSourceLocationsRequest& request, const DescribeStreamPackageSourceLocationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSourceLocationsRequest&;
    using Resp = DescribeStreamPackageSourceLocationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSourceLocations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSourceLocationsOutcomeCallable MpsClient::DescribeStreamPackageSourceLocationsCallable(const DescribeStreamPackageSourceLocationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSourceLocationsOutcome>>();
    DescribeStreamPackageSourceLocationsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSourceLocationsRequest&,
        DescribeStreamPackageSourceLocationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeStreamPackageSourcesOutcome MpsClient::DescribeStreamPackageSources(const DescribeStreamPackageSourcesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeStreamPackageSources");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeStreamPackageSourcesResponse rsp = DescribeStreamPackageSourcesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeStreamPackageSourcesOutcome(rsp);
        else
            return DescribeStreamPackageSourcesOutcome(o.GetError());
    }
    else
    {
        return DescribeStreamPackageSourcesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeStreamPackageSourcesAsync(const DescribeStreamPackageSourcesRequest& request, const DescribeStreamPackageSourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeStreamPackageSourcesRequest&;
    using Resp = DescribeStreamPackageSourcesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeStreamPackageSources", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeStreamPackageSourcesOutcomeCallable MpsClient::DescribeStreamPackageSourcesCallable(const DescribeStreamPackageSourcesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeStreamPackageSourcesOutcome>>();
    DescribeStreamPackageSourcesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeStreamPackageSourcesRequest&,
        DescribeStreamPackageSourcesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeSubtitleEmbedTemplatesOutcome MpsClient::DescribeSubtitleEmbedTemplates(const DescribeSubtitleEmbedTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubtitleEmbedTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubtitleEmbedTemplatesResponse rsp = DescribeSubtitleEmbedTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubtitleEmbedTemplatesOutcome(rsp);
        else
            return DescribeSubtitleEmbedTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeSubtitleEmbedTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeSubtitleEmbedTemplatesAsync(const DescribeSubtitleEmbedTemplatesRequest& request, const DescribeSubtitleEmbedTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubtitleEmbedTemplatesRequest&;
    using Resp = DescribeSubtitleEmbedTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubtitleEmbedTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeSubtitleEmbedTemplatesOutcomeCallable MpsClient::DescribeSubtitleEmbedTemplatesCallable(const DescribeSubtitleEmbedTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubtitleEmbedTemplatesOutcome>>();
    DescribeSubtitleEmbedTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeSubtitleEmbedTemplatesRequest&,
        DescribeSubtitleEmbedTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeTaskDetailOutcome MpsClient::DescribeTaskDetail(const DescribeTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTaskDetailResponse rsp = DescribeTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTaskDetailOutcome(rsp);
        else
            return DescribeTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeTaskDetailOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeTaskDetailAsync(const DescribeTaskDetailRequest& request, const DescribeTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTaskDetailRequest&;
    using Resp = DescribeTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeTaskDetailOutcomeCallable MpsClient::DescribeTaskDetailCallable(const DescribeTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTaskDetailOutcome>>();
    DescribeTaskDetailAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeTaskDetailRequest&,
        DescribeTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeTasksOutcome MpsClient::DescribeTasks(const DescribeTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTasksResponse rsp = DescribeTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTasksOutcome(rsp);
        else
            return DescribeTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeTasksOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeTasksAsync(const DescribeTasksRequest& request, const DescribeTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTasksRequest&;
    using Resp = DescribeTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeTasksOutcomeCallable MpsClient::DescribeTasksCallable(const DescribeTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTasksOutcome>>();
    DescribeTasksAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeTasksRequest&,
        DescribeTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeTextToSpeechAsyncTaskOutcome MpsClient::DescribeTextToSpeechAsyncTask(const DescribeTextToSpeechAsyncTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTextToSpeechAsyncTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTextToSpeechAsyncTaskResponse rsp = DescribeTextToSpeechAsyncTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTextToSpeechAsyncTaskOutcome(rsp);
        else
            return DescribeTextToSpeechAsyncTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeTextToSpeechAsyncTaskOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeTextToSpeechAsyncTaskAsync(const DescribeTextToSpeechAsyncTaskRequest& request, const DescribeTextToSpeechAsyncTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTextToSpeechAsyncTaskRequest&;
    using Resp = DescribeTextToSpeechAsyncTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTextToSpeechAsyncTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeTextToSpeechAsyncTaskOutcomeCallable MpsClient::DescribeTextToSpeechAsyncTaskCallable(const DescribeTextToSpeechAsyncTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTextToSpeechAsyncTaskOutcome>>();
    DescribeTextToSpeechAsyncTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeTextToSpeechAsyncTaskRequest&,
        DescribeTextToSpeechAsyncTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeTranscodeTemplatesOutcome MpsClient::DescribeTranscodeTemplates(const DescribeTranscodeTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTranscodeTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTranscodeTemplatesResponse rsp = DescribeTranscodeTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTranscodeTemplatesOutcome(rsp);
        else
            return DescribeTranscodeTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeTranscodeTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeTranscodeTemplatesAsync(const DescribeTranscodeTemplatesRequest& request, const DescribeTranscodeTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTranscodeTemplatesRequest&;
    using Resp = DescribeTranscodeTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTranscodeTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeTranscodeTemplatesOutcomeCallable MpsClient::DescribeTranscodeTemplatesCallable(const DescribeTranscodeTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTranscodeTemplatesOutcome>>();
    DescribeTranscodeTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeTranscodeTemplatesRequest&,
        DescribeTranscodeTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeUsageDataOutcome MpsClient::DescribeUsageData(const DescribeUsageDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUsageData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUsageDataResponse rsp = DescribeUsageDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUsageDataOutcome(rsp);
        else
            return DescribeUsageDataOutcome(o.GetError());
    }
    else
    {
        return DescribeUsageDataOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeUsageDataAsync(const DescribeUsageDataRequest& request, const DescribeUsageDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUsageDataRequest&;
    using Resp = DescribeUsageDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUsageData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeUsageDataOutcomeCallable MpsClient::DescribeUsageDataCallable(const DescribeUsageDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUsageDataOutcome>>();
    DescribeUsageDataAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeUsageDataRequest&,
        DescribeUsageDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeVideoDatabaseEntryTaskDetailOutcome MpsClient::DescribeVideoDatabaseEntryTaskDetail(const DescribeVideoDatabaseEntryTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeVideoDatabaseEntryTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeVideoDatabaseEntryTaskDetailResponse rsp = DescribeVideoDatabaseEntryTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeVideoDatabaseEntryTaskDetailOutcome(rsp);
        else
            return DescribeVideoDatabaseEntryTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeVideoDatabaseEntryTaskDetailOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeVideoDatabaseEntryTaskDetailAsync(const DescribeVideoDatabaseEntryTaskDetailRequest& request, const DescribeVideoDatabaseEntryTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeVideoDatabaseEntryTaskDetailRequest&;
    using Resp = DescribeVideoDatabaseEntryTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeVideoDatabaseEntryTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeVideoDatabaseEntryTaskDetailOutcomeCallable MpsClient::DescribeVideoDatabaseEntryTaskDetailCallable(const DescribeVideoDatabaseEntryTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeVideoDatabaseEntryTaskDetailOutcome>>();
    DescribeVideoDatabaseEntryTaskDetailAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeVideoDatabaseEntryTaskDetailRequest&,
        DescribeVideoDatabaseEntryTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeVideoSearchTaskDetailOutcome MpsClient::DescribeVideoSearchTaskDetail(const DescribeVideoSearchTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeVideoSearchTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeVideoSearchTaskDetailResponse rsp = DescribeVideoSearchTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeVideoSearchTaskDetailOutcome(rsp);
        else
            return DescribeVideoSearchTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeVideoSearchTaskDetailOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeVideoSearchTaskDetailAsync(const DescribeVideoSearchTaskDetailRequest& request, const DescribeVideoSearchTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeVideoSearchTaskDetailRequest&;
    using Resp = DescribeVideoSearchTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeVideoSearchTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeVideoSearchTaskDetailOutcomeCallable MpsClient::DescribeVideoSearchTaskDetailCallable(const DescribeVideoSearchTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeVideoSearchTaskDetailOutcome>>();
    DescribeVideoSearchTaskDetailAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeVideoSearchTaskDetailRequest&,
        DescribeVideoSearchTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeVoicesOutcome MpsClient::DescribeVoices(const DescribeVoicesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeVoices");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeVoicesResponse rsp = DescribeVoicesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeVoicesOutcome(rsp);
        else
            return DescribeVoicesOutcome(o.GetError());
    }
    else
    {
        return DescribeVoicesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeVoicesAsync(const DescribeVoicesRequest& request, const DescribeVoicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeVoicesRequest&;
    using Resp = DescribeVoicesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeVoices", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeVoicesOutcomeCallable MpsClient::DescribeVoicesCallable(const DescribeVoicesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeVoicesOutcome>>();
    DescribeVoicesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeVoicesRequest&,
        DescribeVoicesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeWatermarkTemplatesOutcome MpsClient::DescribeWatermarkTemplates(const DescribeWatermarkTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWatermarkTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWatermarkTemplatesResponse rsp = DescribeWatermarkTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWatermarkTemplatesOutcome(rsp);
        else
            return DescribeWatermarkTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeWatermarkTemplatesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeWatermarkTemplatesAsync(const DescribeWatermarkTemplatesRequest& request, const DescribeWatermarkTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWatermarkTemplatesRequest&;
    using Resp = DescribeWatermarkTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWatermarkTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeWatermarkTemplatesOutcomeCallable MpsClient::DescribeWatermarkTemplatesCallable(const DescribeWatermarkTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWatermarkTemplatesOutcome>>();
    DescribeWatermarkTemplatesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeWatermarkTemplatesRequest&,
        DescribeWatermarkTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeWordSamplesOutcome MpsClient::DescribeWordSamples(const DescribeWordSamplesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWordSamples");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWordSamplesResponse rsp = DescribeWordSamplesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWordSamplesOutcome(rsp);
        else
            return DescribeWordSamplesOutcome(o.GetError());
    }
    else
    {
        return DescribeWordSamplesOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeWordSamplesAsync(const DescribeWordSamplesRequest& request, const DescribeWordSamplesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWordSamplesRequest&;
    using Resp = DescribeWordSamplesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWordSamples", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeWordSamplesOutcomeCallable MpsClient::DescribeWordSamplesCallable(const DescribeWordSamplesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWordSamplesOutcome>>();
    DescribeWordSamplesAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeWordSamplesRequest&,
        DescribeWordSamplesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DescribeWorkflowsOutcome MpsClient::DescribeWorkflows(const DescribeWorkflowsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkflows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkflowsResponse rsp = DescribeWorkflowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkflowsOutcome(rsp);
        else
            return DescribeWorkflowsOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkflowsOutcome(outcome.GetError());
    }
}

void MpsClient::DescribeWorkflowsAsync(const DescribeWorkflowsRequest& request, const DescribeWorkflowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkflowsRequest&;
    using Resp = DescribeWorkflowsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkflows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DescribeWorkflowsOutcomeCallable MpsClient::DescribeWorkflowsCallable(const DescribeWorkflowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkflowsOutcome>>();
    DescribeWorkflowsAsync(
    request,
    [prom](
        const MpsClient*,
        const DescribeWorkflowsRequest&,
        DescribeWorkflowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DesignVoiceAsyncOutcome MpsClient::DesignVoiceAsync(const DesignVoiceAsyncRequest &request)
{
    auto outcome = MakeRequest(request, "DesignVoiceAsync");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DesignVoiceAsyncResponse rsp = DesignVoiceAsyncResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DesignVoiceAsyncOutcome(rsp);
        else
            return DesignVoiceAsyncOutcome(o.GetError());
    }
    else
    {
        return DesignVoiceAsyncOutcome(outcome.GetError());
    }
}

void MpsClient::DesignVoiceAsyncAsync(const DesignVoiceAsyncRequest& request, const DesignVoiceAsyncAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DesignVoiceAsyncRequest&;
    using Resp = DesignVoiceAsyncResponse;

    DoRequestAsync<Req, Resp>(
        "DesignVoiceAsync", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DesignVoiceAsyncOutcomeCallable MpsClient::DesignVoiceAsyncCallable(const DesignVoiceAsyncRequest &request)
{
    const auto prom = std::make_shared<std::promise<DesignVoiceAsyncOutcome>>();
    DesignVoiceAsyncAsync(
    request,
    [prom](
        const MpsClient*,
        const DesignVoiceAsyncRequest&,
        DesignVoiceAsyncOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DetectVideoSubtitleAreaOutcome MpsClient::DetectVideoSubtitleArea(const DetectVideoSubtitleAreaRequest &request)
{
    auto outcome = MakeRequest(request, "DetectVideoSubtitleArea");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DetectVideoSubtitleAreaResponse rsp = DetectVideoSubtitleAreaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DetectVideoSubtitleAreaOutcome(rsp);
        else
            return DetectVideoSubtitleAreaOutcome(o.GetError());
    }
    else
    {
        return DetectVideoSubtitleAreaOutcome(outcome.GetError());
    }
}

void MpsClient::DetectVideoSubtitleAreaAsync(const DetectVideoSubtitleAreaRequest& request, const DetectVideoSubtitleAreaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DetectVideoSubtitleAreaRequest&;
    using Resp = DetectVideoSubtitleAreaResponse;

    DoRequestAsync<Req, Resp>(
        "DetectVideoSubtitleArea", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DetectVideoSubtitleAreaOutcomeCallable MpsClient::DetectVideoSubtitleAreaCallable(const DetectVideoSubtitleAreaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DetectVideoSubtitleAreaOutcome>>();
    DetectVideoSubtitleAreaAsync(
    request,
    [prom](
        const MpsClient*,
        const DetectVideoSubtitleAreaRequest&,
        DetectVideoSubtitleAreaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DetectVideoWatermarkOutcome MpsClient::DetectVideoWatermark(const DetectVideoWatermarkRequest &request)
{
    auto outcome = MakeRequest(request, "DetectVideoWatermark");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DetectVideoWatermarkResponse rsp = DetectVideoWatermarkResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DetectVideoWatermarkOutcome(rsp);
        else
            return DetectVideoWatermarkOutcome(o.GetError());
    }
    else
    {
        return DetectVideoWatermarkOutcome(outcome.GetError());
    }
}

void MpsClient::DetectVideoWatermarkAsync(const DetectVideoWatermarkRequest& request, const DetectVideoWatermarkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DetectVideoWatermarkRequest&;
    using Resp = DetectVideoWatermarkResponse;

    DoRequestAsync<Req, Resp>(
        "DetectVideoWatermark", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DetectVideoWatermarkOutcomeCallable MpsClient::DetectVideoWatermarkCallable(const DetectVideoWatermarkRequest &request)
{
    const auto prom = std::make_shared<std::promise<DetectVideoWatermarkOutcome>>();
    DetectVideoWatermarkAsync(
    request,
    [prom](
        const MpsClient*,
        const DetectVideoWatermarkRequest&,
        DetectVideoWatermarkOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DisableScheduleOutcome MpsClient::DisableSchedule(const DisableScheduleRequest &request)
{
    auto outcome = MakeRequest(request, "DisableSchedule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DisableScheduleResponse rsp = DisableScheduleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DisableScheduleOutcome(rsp);
        else
            return DisableScheduleOutcome(o.GetError());
    }
    else
    {
        return DisableScheduleOutcome(outcome.GetError());
    }
}

void MpsClient::DisableScheduleAsync(const DisableScheduleRequest& request, const DisableScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DisableScheduleRequest&;
    using Resp = DisableScheduleResponse;

    DoRequestAsync<Req, Resp>(
        "DisableSchedule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DisableScheduleOutcomeCallable MpsClient::DisableScheduleCallable(const DisableScheduleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DisableScheduleOutcome>>();
    DisableScheduleAsync(
    request,
    [prom](
        const MpsClient*,
        const DisableScheduleRequest&,
        DisableScheduleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DisableWorkflowOutcome MpsClient::DisableWorkflow(const DisableWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "DisableWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DisableWorkflowResponse rsp = DisableWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DisableWorkflowOutcome(rsp);
        else
            return DisableWorkflowOutcome(o.GetError());
    }
    else
    {
        return DisableWorkflowOutcome(outcome.GetError());
    }
}

void MpsClient::DisableWorkflowAsync(const DisableWorkflowRequest& request, const DisableWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DisableWorkflowRequest&;
    using Resp = DisableWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "DisableWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DisableWorkflowOutcomeCallable MpsClient::DisableWorkflowCallable(const DisableWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DisableWorkflowOutcome>>();
    DisableWorkflowAsync(
    request,
    [prom](
        const MpsClient*,
        const DisableWorkflowRequest&,
        DisableWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::DisassociateSecurityGroupOutcome MpsClient::DisassociateSecurityGroup(const DisassociateSecurityGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DisassociateSecurityGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DisassociateSecurityGroupResponse rsp = DisassociateSecurityGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DisassociateSecurityGroupOutcome(rsp);
        else
            return DisassociateSecurityGroupOutcome(o.GetError());
    }
    else
    {
        return DisassociateSecurityGroupOutcome(outcome.GetError());
    }
}

void MpsClient::DisassociateSecurityGroupAsync(const DisassociateSecurityGroupRequest& request, const DisassociateSecurityGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DisassociateSecurityGroupRequest&;
    using Resp = DisassociateSecurityGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DisassociateSecurityGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::DisassociateSecurityGroupOutcomeCallable MpsClient::DisassociateSecurityGroupCallable(const DisassociateSecurityGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DisassociateSecurityGroupOutcome>>();
    DisassociateSecurityGroupAsync(
    request,
    [prom](
        const MpsClient*,
        const DisassociateSecurityGroupRequest&,
        DisassociateSecurityGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::EditMediaOutcome MpsClient::EditMedia(const EditMediaRequest &request)
{
    auto outcome = MakeRequest(request, "EditMedia");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EditMediaResponse rsp = EditMediaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EditMediaOutcome(rsp);
        else
            return EditMediaOutcome(o.GetError());
    }
    else
    {
        return EditMediaOutcome(outcome.GetError());
    }
}

void MpsClient::EditMediaAsync(const EditMediaRequest& request, const EditMediaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EditMediaRequest&;
    using Resp = EditMediaResponse;

    DoRequestAsync<Req, Resp>(
        "EditMedia", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::EditMediaOutcomeCallable MpsClient::EditMediaCallable(const EditMediaRequest &request)
{
    const auto prom = std::make_shared<std::promise<EditMediaOutcome>>();
    EditMediaAsync(
    request,
    [prom](
        const MpsClient*,
        const EditMediaRequest&,
        EditMediaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::EmbeddingDataOutcome MpsClient::EmbeddingData(const EmbeddingDataRequest &request)
{
    auto outcome = MakeRequest(request, "EmbeddingData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EmbeddingDataResponse rsp = EmbeddingDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EmbeddingDataOutcome(rsp);
        else
            return EmbeddingDataOutcome(o.GetError());
    }
    else
    {
        return EmbeddingDataOutcome(outcome.GetError());
    }
}

void MpsClient::EmbeddingDataAsync(const EmbeddingDataRequest& request, const EmbeddingDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EmbeddingDataRequest&;
    using Resp = EmbeddingDataResponse;

    DoRequestAsync<Req, Resp>(
        "EmbeddingData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::EmbeddingDataOutcomeCallable MpsClient::EmbeddingDataCallable(const EmbeddingDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<EmbeddingDataOutcome>>();
    EmbeddingDataAsync(
    request,
    [prom](
        const MpsClient*,
        const EmbeddingDataRequest&,
        EmbeddingDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::EnableScheduleOutcome MpsClient::EnableSchedule(const EnableScheduleRequest &request)
{
    auto outcome = MakeRequest(request, "EnableSchedule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableScheduleResponse rsp = EnableScheduleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableScheduleOutcome(rsp);
        else
            return EnableScheduleOutcome(o.GetError());
    }
    else
    {
        return EnableScheduleOutcome(outcome.GetError());
    }
}

void MpsClient::EnableScheduleAsync(const EnableScheduleRequest& request, const EnableScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableScheduleRequest&;
    using Resp = EnableScheduleResponse;

    DoRequestAsync<Req, Resp>(
        "EnableSchedule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::EnableScheduleOutcomeCallable MpsClient::EnableScheduleCallable(const EnableScheduleRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnableScheduleOutcome>>();
    EnableScheduleAsync(
    request,
    [prom](
        const MpsClient*,
        const EnableScheduleRequest&,
        EnableScheduleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::EnableWorkflowOutcome MpsClient::EnableWorkflow(const EnableWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "EnableWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableWorkflowResponse rsp = EnableWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableWorkflowOutcome(rsp);
        else
            return EnableWorkflowOutcome(o.GetError());
    }
    else
    {
        return EnableWorkflowOutcome(outcome.GetError());
    }
}

void MpsClient::EnableWorkflowAsync(const EnableWorkflowRequest& request, const EnableWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableWorkflowRequest&;
    using Resp = EnableWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "EnableWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::EnableWorkflowOutcomeCallable MpsClient::EnableWorkflowCallable(const EnableWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnableWorkflowOutcome>>();
    EnableWorkflowAsync(
    request,
    [prom](
        const MpsClient*,
        const EnableWorkflowRequest&,
        EnableWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ExecuteFunctionOutcome MpsClient::ExecuteFunction(const ExecuteFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "ExecuteFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExecuteFunctionResponse rsp = ExecuteFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExecuteFunctionOutcome(rsp);
        else
            return ExecuteFunctionOutcome(o.GetError());
    }
    else
    {
        return ExecuteFunctionOutcome(outcome.GetError());
    }
}

void MpsClient::ExecuteFunctionAsync(const ExecuteFunctionRequest& request, const ExecuteFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExecuteFunctionRequest&;
    using Resp = ExecuteFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "ExecuteFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ExecuteFunctionOutcomeCallable MpsClient::ExecuteFunctionCallable(const ExecuteFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExecuteFunctionOutcome>>();
    ExecuteFunctionAsync(
    request,
    [prom](
        const MpsClient*,
        const ExecuteFunctionRequest&,
        ExecuteFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ExtractBlindWatermarkOutcome MpsClient::ExtractBlindWatermark(const ExtractBlindWatermarkRequest &request)
{
    auto outcome = MakeRequest(request, "ExtractBlindWatermark");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExtractBlindWatermarkResponse rsp = ExtractBlindWatermarkResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExtractBlindWatermarkOutcome(rsp);
        else
            return ExtractBlindWatermarkOutcome(o.GetError());
    }
    else
    {
        return ExtractBlindWatermarkOutcome(outcome.GetError());
    }
}

void MpsClient::ExtractBlindWatermarkAsync(const ExtractBlindWatermarkRequest& request, const ExtractBlindWatermarkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExtractBlindWatermarkRequest&;
    using Resp = ExtractBlindWatermarkResponse;

    DoRequestAsync<Req, Resp>(
        "ExtractBlindWatermark", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ExtractBlindWatermarkOutcomeCallable MpsClient::ExtractBlindWatermarkCallable(const ExtractBlindWatermarkRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExtractBlindWatermarkOutcome>>();
    ExtractBlindWatermarkAsync(
    request,
    [prom](
        const MpsClient*,
        const ExtractBlindWatermarkRequest&,
        ExtractBlindWatermarkOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ManageTaskOutcome MpsClient::ManageTask(const ManageTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ManageTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ManageTaskResponse rsp = ManageTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ManageTaskOutcome(rsp);
        else
            return ManageTaskOutcome(o.GetError());
    }
    else
    {
        return ManageTaskOutcome(outcome.GetError());
    }
}

void MpsClient::ManageTaskAsync(const ManageTaskRequest& request, const ManageTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ManageTaskRequest&;
    using Resp = ManageTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ManageTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ManageTaskOutcomeCallable MpsClient::ManageTaskCallable(const ManageTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ManageTaskOutcome>>();
    ManageTaskAsync(
    request,
    [prom](
        const MpsClient*,
        const ManageTaskRequest&,
        ManageTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyAIAnalysisTemplateOutcome MpsClient::ModifyAIAnalysisTemplate(const ModifyAIAnalysisTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIAnalysisTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIAnalysisTemplateResponse rsp = ModifyAIAnalysisTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIAnalysisTemplateOutcome(rsp);
        else
            return ModifyAIAnalysisTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyAIAnalysisTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyAIAnalysisTemplateAsync(const ModifyAIAnalysisTemplateRequest& request, const ModifyAIAnalysisTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIAnalysisTemplateRequest&;
    using Resp = ModifyAIAnalysisTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIAnalysisTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyAIAnalysisTemplateOutcomeCallable MpsClient::ModifyAIAnalysisTemplateCallable(const ModifyAIAnalysisTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIAnalysisTemplateOutcome>>();
    ModifyAIAnalysisTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyAIAnalysisTemplateRequest&,
        ModifyAIAnalysisTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyAIRecognitionTemplateOutcome MpsClient::ModifyAIRecognitionTemplate(const ModifyAIRecognitionTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIRecognitionTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIRecognitionTemplateResponse rsp = ModifyAIRecognitionTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIRecognitionTemplateOutcome(rsp);
        else
            return ModifyAIRecognitionTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyAIRecognitionTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyAIRecognitionTemplateAsync(const ModifyAIRecognitionTemplateRequest& request, const ModifyAIRecognitionTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIRecognitionTemplateRequest&;
    using Resp = ModifyAIRecognitionTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIRecognitionTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyAIRecognitionTemplateOutcomeCallable MpsClient::ModifyAIRecognitionTemplateCallable(const ModifyAIRecognitionTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIRecognitionTemplateOutcome>>();
    ModifyAIRecognitionTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyAIRecognitionTemplateRequest&,
        ModifyAIRecognitionTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyAdaptiveDynamicStreamingTemplateOutcome MpsClient::ModifyAdaptiveDynamicStreamingTemplate(const ModifyAdaptiveDynamicStreamingTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAdaptiveDynamicStreamingTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAdaptiveDynamicStreamingTemplateResponse rsp = ModifyAdaptiveDynamicStreamingTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAdaptiveDynamicStreamingTemplateOutcome(rsp);
        else
            return ModifyAdaptiveDynamicStreamingTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyAdaptiveDynamicStreamingTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyAdaptiveDynamicStreamingTemplateAsync(const ModifyAdaptiveDynamicStreamingTemplateRequest& request, const ModifyAdaptiveDynamicStreamingTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAdaptiveDynamicStreamingTemplateRequest&;
    using Resp = ModifyAdaptiveDynamicStreamingTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAdaptiveDynamicStreamingTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyAdaptiveDynamicStreamingTemplateOutcomeCallable MpsClient::ModifyAdaptiveDynamicStreamingTemplateCallable(const ModifyAdaptiveDynamicStreamingTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAdaptiveDynamicStreamingTemplateOutcome>>();
    ModifyAdaptiveDynamicStreamingTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyAdaptiveDynamicStreamingTemplateRequest&,
        ModifyAdaptiveDynamicStreamingTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyAnimatedGraphicsTemplateOutcome MpsClient::ModifyAnimatedGraphicsTemplate(const ModifyAnimatedGraphicsTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAnimatedGraphicsTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAnimatedGraphicsTemplateResponse rsp = ModifyAnimatedGraphicsTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAnimatedGraphicsTemplateOutcome(rsp);
        else
            return ModifyAnimatedGraphicsTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyAnimatedGraphicsTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyAnimatedGraphicsTemplateAsync(const ModifyAnimatedGraphicsTemplateRequest& request, const ModifyAnimatedGraphicsTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAnimatedGraphicsTemplateRequest&;
    using Resp = ModifyAnimatedGraphicsTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAnimatedGraphicsTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyAnimatedGraphicsTemplateOutcomeCallable MpsClient::ModifyAnimatedGraphicsTemplateCallable(const ModifyAnimatedGraphicsTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAnimatedGraphicsTemplateOutcome>>();
    ModifyAnimatedGraphicsTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyAnimatedGraphicsTemplateRequest&,
        ModifyAnimatedGraphicsTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyAsrHotwordsOutcome MpsClient::ModifyAsrHotwords(const ModifyAsrHotwordsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAsrHotwords");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAsrHotwordsResponse rsp = ModifyAsrHotwordsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAsrHotwordsOutcome(rsp);
        else
            return ModifyAsrHotwordsOutcome(o.GetError());
    }
    else
    {
        return ModifyAsrHotwordsOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyAsrHotwordsAsync(const ModifyAsrHotwordsRequest& request, const ModifyAsrHotwordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAsrHotwordsRequest&;
    using Resp = ModifyAsrHotwordsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAsrHotwords", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyAsrHotwordsOutcomeCallable MpsClient::ModifyAsrHotwordsCallable(const ModifyAsrHotwordsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAsrHotwordsOutcome>>();
    ModifyAsrHotwordsAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyAsrHotwordsRequest&,
        ModifyAsrHotwordsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyBlindWatermarkTemplateOutcome MpsClient::ModifyBlindWatermarkTemplate(const ModifyBlindWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBlindWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBlindWatermarkTemplateResponse rsp = ModifyBlindWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBlindWatermarkTemplateOutcome(rsp);
        else
            return ModifyBlindWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyBlindWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyBlindWatermarkTemplateAsync(const ModifyBlindWatermarkTemplateRequest& request, const ModifyBlindWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBlindWatermarkTemplateRequest&;
    using Resp = ModifyBlindWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBlindWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyBlindWatermarkTemplateOutcomeCallable MpsClient::ModifyBlindWatermarkTemplateCallable(const ModifyBlindWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBlindWatermarkTemplateOutcome>>();
    ModifyBlindWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyBlindWatermarkTemplateRequest&,
        ModifyBlindWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyContentReviewTemplateOutcome MpsClient::ModifyContentReviewTemplate(const ModifyContentReviewTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyContentReviewTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyContentReviewTemplateResponse rsp = ModifyContentReviewTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyContentReviewTemplateOutcome(rsp);
        else
            return ModifyContentReviewTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyContentReviewTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyContentReviewTemplateAsync(const ModifyContentReviewTemplateRequest& request, const ModifyContentReviewTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyContentReviewTemplateRequest&;
    using Resp = ModifyContentReviewTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyContentReviewTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyContentReviewTemplateOutcomeCallable MpsClient::ModifyContentReviewTemplateCallable(const ModifyContentReviewTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyContentReviewTemplateOutcome>>();
    ModifyContentReviewTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyContentReviewTemplateRequest&,
        ModifyContentReviewTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyDocToVideoTaskStatusOutcome MpsClient::ModifyDocToVideoTaskStatus(const ModifyDocToVideoTaskStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDocToVideoTaskStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDocToVideoTaskStatusResponse rsp = ModifyDocToVideoTaskStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDocToVideoTaskStatusOutcome(rsp);
        else
            return ModifyDocToVideoTaskStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyDocToVideoTaskStatusOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyDocToVideoTaskStatusAsync(const ModifyDocToVideoTaskStatusRequest& request, const ModifyDocToVideoTaskStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDocToVideoTaskStatusRequest&;
    using Resp = ModifyDocToVideoTaskStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDocToVideoTaskStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyDocToVideoTaskStatusOutcomeCallable MpsClient::ModifyDocToVideoTaskStatusCallable(const ModifyDocToVideoTaskStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDocToVideoTaskStatusOutcome>>();
    ModifyDocToVideoTaskStatusAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyDocToVideoTaskStatusRequest&,
        ModifyDocToVideoTaskStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyImageSpriteTemplateOutcome MpsClient::ModifyImageSpriteTemplate(const ModifyImageSpriteTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyImageSpriteTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyImageSpriteTemplateResponse rsp = ModifyImageSpriteTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyImageSpriteTemplateOutcome(rsp);
        else
            return ModifyImageSpriteTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyImageSpriteTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyImageSpriteTemplateAsync(const ModifyImageSpriteTemplateRequest& request, const ModifyImageSpriteTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyImageSpriteTemplateRequest&;
    using Resp = ModifyImageSpriteTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyImageSpriteTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyImageSpriteTemplateOutcomeCallable MpsClient::ModifyImageSpriteTemplateCallable(const ModifyImageSpriteTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyImageSpriteTemplateOutcome>>();
    ModifyImageSpriteTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyImageSpriteTemplateRequest&,
        ModifyImageSpriteTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyLiveRecordTemplateOutcome MpsClient::ModifyLiveRecordTemplate(const ModifyLiveRecordTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLiveRecordTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLiveRecordTemplateResponse rsp = ModifyLiveRecordTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLiveRecordTemplateOutcome(rsp);
        else
            return ModifyLiveRecordTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyLiveRecordTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyLiveRecordTemplateAsync(const ModifyLiveRecordTemplateRequest& request, const ModifyLiveRecordTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLiveRecordTemplateRequest&;
    using Resp = ModifyLiveRecordTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLiveRecordTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyLiveRecordTemplateOutcomeCallable MpsClient::ModifyLiveRecordTemplateCallable(const ModifyLiveRecordTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLiveRecordTemplateOutcome>>();
    ModifyLiveRecordTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyLiveRecordTemplateRequest&,
        ModifyLiveRecordTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyPersonSampleOutcome MpsClient::ModifyPersonSample(const ModifyPersonSampleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPersonSample");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPersonSampleResponse rsp = ModifyPersonSampleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPersonSampleOutcome(rsp);
        else
            return ModifyPersonSampleOutcome(o.GetError());
    }
    else
    {
        return ModifyPersonSampleOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyPersonSampleAsync(const ModifyPersonSampleRequest& request, const ModifyPersonSampleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPersonSampleRequest&;
    using Resp = ModifyPersonSampleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPersonSample", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyPersonSampleOutcomeCallable MpsClient::ModifyPersonSampleCallable(const ModifyPersonSampleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPersonSampleOutcome>>();
    ModifyPersonSampleAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyPersonSampleRequest&,
        ModifyPersonSampleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyProcessImageTemplateOutcome MpsClient::ModifyProcessImageTemplate(const ModifyProcessImageTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProcessImageTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProcessImageTemplateResponse rsp = ModifyProcessImageTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProcessImageTemplateOutcome(rsp);
        else
            return ModifyProcessImageTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyProcessImageTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyProcessImageTemplateAsync(const ModifyProcessImageTemplateRequest& request, const ModifyProcessImageTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProcessImageTemplateRequest&;
    using Resp = ModifyProcessImageTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProcessImageTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyProcessImageTemplateOutcomeCallable MpsClient::ModifyProcessImageTemplateCallable(const ModifyProcessImageTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProcessImageTemplateOutcome>>();
    ModifyProcessImageTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyProcessImageTemplateRequest&,
        ModifyProcessImageTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyQualityControlTemplateOutcome MpsClient::ModifyQualityControlTemplate(const ModifyQualityControlTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyQualityControlTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyQualityControlTemplateResponse rsp = ModifyQualityControlTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyQualityControlTemplateOutcome(rsp);
        else
            return ModifyQualityControlTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyQualityControlTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyQualityControlTemplateAsync(const ModifyQualityControlTemplateRequest& request, const ModifyQualityControlTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyQualityControlTemplateRequest&;
    using Resp = ModifyQualityControlTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyQualityControlTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyQualityControlTemplateOutcomeCallable MpsClient::ModifyQualityControlTemplateCallable(const ModifyQualityControlTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyQualityControlTemplateOutcome>>();
    ModifyQualityControlTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyQualityControlTemplateRequest&,
        ModifyQualityControlTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifySampleSnapshotTemplateOutcome MpsClient::ModifySampleSnapshotTemplate(const ModifySampleSnapshotTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySampleSnapshotTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySampleSnapshotTemplateResponse rsp = ModifySampleSnapshotTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySampleSnapshotTemplateOutcome(rsp);
        else
            return ModifySampleSnapshotTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifySampleSnapshotTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifySampleSnapshotTemplateAsync(const ModifySampleSnapshotTemplateRequest& request, const ModifySampleSnapshotTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySampleSnapshotTemplateRequest&;
    using Resp = ModifySampleSnapshotTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySampleSnapshotTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifySampleSnapshotTemplateOutcomeCallable MpsClient::ModifySampleSnapshotTemplateCallable(const ModifySampleSnapshotTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySampleSnapshotTemplateOutcome>>();
    ModifySampleSnapshotTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifySampleSnapshotTemplateRequest&,
        ModifySampleSnapshotTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyScheduleOutcome MpsClient::ModifySchedule(const ModifyScheduleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySchedule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyScheduleResponse rsp = ModifyScheduleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyScheduleOutcome(rsp);
        else
            return ModifyScheduleOutcome(o.GetError());
    }
    else
    {
        return ModifyScheduleOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyScheduleAsync(const ModifyScheduleRequest& request, const ModifyScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyScheduleRequest&;
    using Resp = ModifyScheduleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySchedule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyScheduleOutcomeCallable MpsClient::ModifyScheduleCallable(const ModifyScheduleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyScheduleOutcome>>();
    ModifyScheduleAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyScheduleRequest&,
        ModifyScheduleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifySmartEraseTemplateOutcome MpsClient::ModifySmartEraseTemplate(const ModifySmartEraseTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySmartEraseTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySmartEraseTemplateResponse rsp = ModifySmartEraseTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySmartEraseTemplateOutcome(rsp);
        else
            return ModifySmartEraseTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifySmartEraseTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifySmartEraseTemplateAsync(const ModifySmartEraseTemplateRequest& request, const ModifySmartEraseTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySmartEraseTemplateRequest&;
    using Resp = ModifySmartEraseTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySmartEraseTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifySmartEraseTemplateOutcomeCallable MpsClient::ModifySmartEraseTemplateCallable(const ModifySmartEraseTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySmartEraseTemplateOutcome>>();
    ModifySmartEraseTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifySmartEraseTemplateRequest&,
        ModifySmartEraseTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifySmartSubtitleTemplateOutcome MpsClient::ModifySmartSubtitleTemplate(const ModifySmartSubtitleTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySmartSubtitleTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySmartSubtitleTemplateResponse rsp = ModifySmartSubtitleTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySmartSubtitleTemplateOutcome(rsp);
        else
            return ModifySmartSubtitleTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifySmartSubtitleTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifySmartSubtitleTemplateAsync(const ModifySmartSubtitleTemplateRequest& request, const ModifySmartSubtitleTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySmartSubtitleTemplateRequest&;
    using Resp = ModifySmartSubtitleTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySmartSubtitleTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifySmartSubtitleTemplateOutcomeCallable MpsClient::ModifySmartSubtitleTemplateCallable(const ModifySmartSubtitleTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySmartSubtitleTemplateOutcome>>();
    ModifySmartSubtitleTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifySmartSubtitleTemplateRequest&,
        ModifySmartSubtitleTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifySnapshotByTimeOffsetTemplateOutcome MpsClient::ModifySnapshotByTimeOffsetTemplate(const ModifySnapshotByTimeOffsetTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySnapshotByTimeOffsetTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySnapshotByTimeOffsetTemplateResponse rsp = ModifySnapshotByTimeOffsetTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySnapshotByTimeOffsetTemplateOutcome(rsp);
        else
            return ModifySnapshotByTimeOffsetTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifySnapshotByTimeOffsetTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifySnapshotByTimeOffsetTemplateAsync(const ModifySnapshotByTimeOffsetTemplateRequest& request, const ModifySnapshotByTimeOffsetTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySnapshotByTimeOffsetTemplateRequest&;
    using Resp = ModifySnapshotByTimeOffsetTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySnapshotByTimeOffsetTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifySnapshotByTimeOffsetTemplateOutcomeCallable MpsClient::ModifySnapshotByTimeOffsetTemplateCallable(const ModifySnapshotByTimeOffsetTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySnapshotByTimeOffsetTemplateOutcome>>();
    ModifySnapshotByTimeOffsetTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifySnapshotByTimeOffsetTemplateRequest&,
        ModifySnapshotByTimeOffsetTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamLinkEventOutcome MpsClient::ModifyStreamLinkEvent(const ModifyStreamLinkEventRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamLinkEvent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamLinkEventResponse rsp = ModifyStreamLinkEventResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamLinkEventOutcome(rsp);
        else
            return ModifyStreamLinkEventOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamLinkEventOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamLinkEventAsync(const ModifyStreamLinkEventRequest& request, const ModifyStreamLinkEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamLinkEventRequest&;
    using Resp = ModifyStreamLinkEventResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamLinkEvent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamLinkEventOutcomeCallable MpsClient::ModifyStreamLinkEventCallable(const ModifyStreamLinkEventRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamLinkEventOutcome>>();
    ModifyStreamLinkEventAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamLinkEventRequest&,
        ModifyStreamLinkEventOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamLinkFlowOutcome MpsClient::ModifyStreamLinkFlow(const ModifyStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamLinkFlowResponse rsp = ModifyStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamLinkFlowOutcome(rsp);
        else
            return ModifyStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamLinkFlowAsync(const ModifyStreamLinkFlowRequest& request, const ModifyStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamLinkFlowRequest&;
    using Resp = ModifyStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamLinkFlowOutcomeCallable MpsClient::ModifyStreamLinkFlowCallable(const ModifyStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamLinkFlowOutcome>>();
    ModifyStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamLinkFlowRequest&,
        ModifyStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamLinkInputOutcome MpsClient::ModifyStreamLinkInput(const ModifyStreamLinkInputRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamLinkInput");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamLinkInputResponse rsp = ModifyStreamLinkInputResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamLinkInputOutcome(rsp);
        else
            return ModifyStreamLinkInputOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamLinkInputOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamLinkInputAsync(const ModifyStreamLinkInputRequest& request, const ModifyStreamLinkInputAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamLinkInputRequest&;
    using Resp = ModifyStreamLinkInputResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamLinkInput", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamLinkInputOutcomeCallable MpsClient::ModifyStreamLinkInputCallable(const ModifyStreamLinkInputRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamLinkInputOutcome>>();
    ModifyStreamLinkInputAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamLinkInputRequest&,
        ModifyStreamLinkInputOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamLinkOutputInfoOutcome MpsClient::ModifyStreamLinkOutputInfo(const ModifyStreamLinkOutputInfoRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamLinkOutputInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamLinkOutputInfoResponse rsp = ModifyStreamLinkOutputInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamLinkOutputInfoOutcome(rsp);
        else
            return ModifyStreamLinkOutputInfoOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamLinkOutputInfoOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamLinkOutputInfoAsync(const ModifyStreamLinkOutputInfoRequest& request, const ModifyStreamLinkOutputInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamLinkOutputInfoRequest&;
    using Resp = ModifyStreamLinkOutputInfoResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamLinkOutputInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamLinkOutputInfoOutcomeCallable MpsClient::ModifyStreamLinkOutputInfoCallable(const ModifyStreamLinkOutputInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamLinkOutputInfoOutcome>>();
    ModifyStreamLinkOutputInfoAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamLinkOutputInfoRequest&,
        ModifyStreamLinkOutputInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamLinkSecurityGroupOutcome MpsClient::ModifyStreamLinkSecurityGroup(const ModifyStreamLinkSecurityGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamLinkSecurityGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamLinkSecurityGroupResponse rsp = ModifyStreamLinkSecurityGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamLinkSecurityGroupOutcome(rsp);
        else
            return ModifyStreamLinkSecurityGroupOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamLinkSecurityGroupOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamLinkSecurityGroupAsync(const ModifyStreamLinkSecurityGroupRequest& request, const ModifyStreamLinkSecurityGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamLinkSecurityGroupRequest&;
    using Resp = ModifyStreamLinkSecurityGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamLinkSecurityGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamLinkSecurityGroupOutcomeCallable MpsClient::ModifyStreamLinkSecurityGroupCallable(const ModifyStreamLinkSecurityGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamLinkSecurityGroupOutcome>>();
    ModifyStreamLinkSecurityGroupAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamLinkSecurityGroupRequest&,
        ModifyStreamLinkSecurityGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamPackageLinearAssemblyChannelOutcome MpsClient::ModifyStreamPackageLinearAssemblyChannel(const ModifyStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamPackageLinearAssemblyChannelResponse rsp = ModifyStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return ModifyStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamPackageLinearAssemblyChannelAsync(const ModifyStreamPackageLinearAssemblyChannelRequest& request, const ModifyStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamPackageLinearAssemblyChannelRequest&;
    using Resp = ModifyStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::ModifyStreamPackageLinearAssemblyChannelCallable(const ModifyStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamPackageLinearAssemblyChannelOutcome>>();
    ModifyStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamPackageLinearAssemblyChannelRequest&,
        ModifyStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamPackageLinearAssemblyProgramOutcome MpsClient::ModifyStreamPackageLinearAssemblyProgram(const ModifyStreamPackageLinearAssemblyProgramRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamPackageLinearAssemblyProgram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamPackageLinearAssemblyProgramResponse rsp = ModifyStreamPackageLinearAssemblyProgramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamPackageLinearAssemblyProgramOutcome(rsp);
        else
            return ModifyStreamPackageLinearAssemblyProgramOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamPackageLinearAssemblyProgramOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamPackageLinearAssemblyProgramAsync(const ModifyStreamPackageLinearAssemblyProgramRequest& request, const ModifyStreamPackageLinearAssemblyProgramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamPackageLinearAssemblyProgramRequest&;
    using Resp = ModifyStreamPackageLinearAssemblyProgramResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamPackageLinearAssemblyProgram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamPackageLinearAssemblyProgramOutcomeCallable MpsClient::ModifyStreamPackageLinearAssemblyProgramCallable(const ModifyStreamPackageLinearAssemblyProgramRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamPackageLinearAssemblyProgramOutcome>>();
    ModifyStreamPackageLinearAssemblyProgramAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamPackageLinearAssemblyProgramRequest&,
        ModifyStreamPackageLinearAssemblyProgramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamPackageSSAIChannelOutcome MpsClient::ModifyStreamPackageSSAIChannel(const ModifyStreamPackageSSAIChannelRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamPackageSSAIChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamPackageSSAIChannelResponse rsp = ModifyStreamPackageSSAIChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamPackageSSAIChannelOutcome(rsp);
        else
            return ModifyStreamPackageSSAIChannelOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamPackageSSAIChannelOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamPackageSSAIChannelAsync(const ModifyStreamPackageSSAIChannelRequest& request, const ModifyStreamPackageSSAIChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamPackageSSAIChannelRequest&;
    using Resp = ModifyStreamPackageSSAIChannelResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamPackageSSAIChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamPackageSSAIChannelOutcomeCallable MpsClient::ModifyStreamPackageSSAIChannelCallable(const ModifyStreamPackageSSAIChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamPackageSSAIChannelOutcome>>();
    ModifyStreamPackageSSAIChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamPackageSSAIChannelRequest&,
        ModifyStreamPackageSSAIChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamPackageSourceOutcome MpsClient::ModifyStreamPackageSource(const ModifyStreamPackageSourceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamPackageSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamPackageSourceResponse rsp = ModifyStreamPackageSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamPackageSourceOutcome(rsp);
        else
            return ModifyStreamPackageSourceOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamPackageSourceOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamPackageSourceAsync(const ModifyStreamPackageSourceRequest& request, const ModifyStreamPackageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamPackageSourceRequest&;
    using Resp = ModifyStreamPackageSourceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamPackageSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamPackageSourceOutcomeCallable MpsClient::ModifyStreamPackageSourceCallable(const ModifyStreamPackageSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamPackageSourceOutcome>>();
    ModifyStreamPackageSourceAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamPackageSourceRequest&,
        ModifyStreamPackageSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyStreamPackageSourceLocationOutcome MpsClient::ModifyStreamPackageSourceLocation(const ModifyStreamPackageSourceLocationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyStreamPackageSourceLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyStreamPackageSourceLocationResponse rsp = ModifyStreamPackageSourceLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyStreamPackageSourceLocationOutcome(rsp);
        else
            return ModifyStreamPackageSourceLocationOutcome(o.GetError());
    }
    else
    {
        return ModifyStreamPackageSourceLocationOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyStreamPackageSourceLocationAsync(const ModifyStreamPackageSourceLocationRequest& request, const ModifyStreamPackageSourceLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyStreamPackageSourceLocationRequest&;
    using Resp = ModifyStreamPackageSourceLocationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyStreamPackageSourceLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyStreamPackageSourceLocationOutcomeCallable MpsClient::ModifyStreamPackageSourceLocationCallable(const ModifyStreamPackageSourceLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyStreamPackageSourceLocationOutcome>>();
    ModifyStreamPackageSourceLocationAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyStreamPackageSourceLocationRequest&,
        ModifyStreamPackageSourceLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifySubtitleEmbedTemplateOutcome MpsClient::ModifySubtitleEmbedTemplate(const ModifySubtitleEmbedTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySubtitleEmbedTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySubtitleEmbedTemplateResponse rsp = ModifySubtitleEmbedTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySubtitleEmbedTemplateOutcome(rsp);
        else
            return ModifySubtitleEmbedTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifySubtitleEmbedTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifySubtitleEmbedTemplateAsync(const ModifySubtitleEmbedTemplateRequest& request, const ModifySubtitleEmbedTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySubtitleEmbedTemplateRequest&;
    using Resp = ModifySubtitleEmbedTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySubtitleEmbedTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifySubtitleEmbedTemplateOutcomeCallable MpsClient::ModifySubtitleEmbedTemplateCallable(const ModifySubtitleEmbedTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySubtitleEmbedTemplateOutcome>>();
    ModifySubtitleEmbedTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifySubtitleEmbedTemplateRequest&,
        ModifySubtitleEmbedTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyTranscodeTemplateOutcome MpsClient::ModifyTranscodeTemplate(const ModifyTranscodeTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyTranscodeTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyTranscodeTemplateResponse rsp = ModifyTranscodeTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyTranscodeTemplateOutcome(rsp);
        else
            return ModifyTranscodeTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyTranscodeTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyTranscodeTemplateAsync(const ModifyTranscodeTemplateRequest& request, const ModifyTranscodeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyTranscodeTemplateRequest&;
    using Resp = ModifyTranscodeTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyTranscodeTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyTranscodeTemplateOutcomeCallable MpsClient::ModifyTranscodeTemplateCallable(const ModifyTranscodeTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyTranscodeTemplateOutcome>>();
    ModifyTranscodeTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyTranscodeTemplateRequest&,
        ModifyTranscodeTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyWatermarkTemplateOutcome MpsClient::ModifyWatermarkTemplate(const ModifyWatermarkTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWatermarkTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWatermarkTemplateResponse rsp = ModifyWatermarkTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWatermarkTemplateOutcome(rsp);
        else
            return ModifyWatermarkTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyWatermarkTemplateOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyWatermarkTemplateAsync(const ModifyWatermarkTemplateRequest& request, const ModifyWatermarkTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWatermarkTemplateRequest&;
    using Resp = ModifyWatermarkTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWatermarkTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyWatermarkTemplateOutcomeCallable MpsClient::ModifyWatermarkTemplateCallable(const ModifyWatermarkTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWatermarkTemplateOutcome>>();
    ModifyWatermarkTemplateAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyWatermarkTemplateRequest&,
        ModifyWatermarkTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ModifyWordSampleOutcome MpsClient::ModifyWordSample(const ModifyWordSampleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWordSample");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWordSampleResponse rsp = ModifyWordSampleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWordSampleOutcome(rsp);
        else
            return ModifyWordSampleOutcome(o.GetError());
    }
    else
    {
        return ModifyWordSampleOutcome(outcome.GetError());
    }
}

void MpsClient::ModifyWordSampleAsync(const ModifyWordSampleRequest& request, const ModifyWordSampleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWordSampleRequest&;
    using Resp = ModifyWordSampleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWordSample", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ModifyWordSampleOutcomeCallable MpsClient::ModifyWordSampleCallable(const ModifyWordSampleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWordSampleOutcome>>();
    ModifyWordSampleAsync(
    request,
    [prom](
        const MpsClient*,
        const ModifyWordSampleRequest&,
        ModifyWordSampleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ParseLiveStreamProcessNotificationOutcome MpsClient::ParseLiveStreamProcessNotification(const ParseLiveStreamProcessNotificationRequest &request)
{
    auto outcome = MakeRequest(request, "ParseLiveStreamProcessNotification");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ParseLiveStreamProcessNotificationResponse rsp = ParseLiveStreamProcessNotificationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ParseLiveStreamProcessNotificationOutcome(rsp);
        else
            return ParseLiveStreamProcessNotificationOutcome(o.GetError());
    }
    else
    {
        return ParseLiveStreamProcessNotificationOutcome(outcome.GetError());
    }
}

void MpsClient::ParseLiveStreamProcessNotificationAsync(const ParseLiveStreamProcessNotificationRequest& request, const ParseLiveStreamProcessNotificationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ParseLiveStreamProcessNotificationRequest&;
    using Resp = ParseLiveStreamProcessNotificationResponse;

    DoRequestAsync<Req, Resp>(
        "ParseLiveStreamProcessNotification", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ParseLiveStreamProcessNotificationOutcomeCallable MpsClient::ParseLiveStreamProcessNotificationCallable(const ParseLiveStreamProcessNotificationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ParseLiveStreamProcessNotificationOutcome>>();
    ParseLiveStreamProcessNotificationAsync(
    request,
    [prom](
        const MpsClient*,
        const ParseLiveStreamProcessNotificationRequest&,
        ParseLiveStreamProcessNotificationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ParseNotificationOutcome MpsClient::ParseNotification(const ParseNotificationRequest &request)
{
    auto outcome = MakeRequest(request, "ParseNotification");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ParseNotificationResponse rsp = ParseNotificationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ParseNotificationOutcome(rsp);
        else
            return ParseNotificationOutcome(o.GetError());
    }
    else
    {
        return ParseNotificationOutcome(outcome.GetError());
    }
}

void MpsClient::ParseNotificationAsync(const ParseNotificationRequest& request, const ParseNotificationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ParseNotificationRequest&;
    using Resp = ParseNotificationResponse;

    DoRequestAsync<Req, Resp>(
        "ParseNotification", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ParseNotificationOutcomeCallable MpsClient::ParseNotificationCallable(const ParseNotificationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ParseNotificationOutcome>>();
    ParseNotificationAsync(
    request,
    [prom](
        const MpsClient*,
        const ParseNotificationRequest&,
        ParseNotificationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ProcessImageOutcome MpsClient::ProcessImage(const ProcessImageRequest &request)
{
    auto outcome = MakeRequest(request, "ProcessImage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ProcessImageResponse rsp = ProcessImageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ProcessImageOutcome(rsp);
        else
            return ProcessImageOutcome(o.GetError());
    }
    else
    {
        return ProcessImageOutcome(outcome.GetError());
    }
}

void MpsClient::ProcessImageAsync(const ProcessImageRequest& request, const ProcessImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ProcessImageRequest&;
    using Resp = ProcessImageResponse;

    DoRequestAsync<Req, Resp>(
        "ProcessImage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ProcessImageOutcomeCallable MpsClient::ProcessImageCallable(const ProcessImageRequest &request)
{
    const auto prom = std::make_shared<std::promise<ProcessImageOutcome>>();
    ProcessImageAsync(
    request,
    [prom](
        const MpsClient*,
        const ProcessImageRequest&,
        ProcessImageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ProcessLiveStreamOutcome MpsClient::ProcessLiveStream(const ProcessLiveStreamRequest &request)
{
    auto outcome = MakeRequest(request, "ProcessLiveStream");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ProcessLiveStreamResponse rsp = ProcessLiveStreamResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ProcessLiveStreamOutcome(rsp);
        else
            return ProcessLiveStreamOutcome(o.GetError());
    }
    else
    {
        return ProcessLiveStreamOutcome(outcome.GetError());
    }
}

void MpsClient::ProcessLiveStreamAsync(const ProcessLiveStreamRequest& request, const ProcessLiveStreamAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ProcessLiveStreamRequest&;
    using Resp = ProcessLiveStreamResponse;

    DoRequestAsync<Req, Resp>(
        "ProcessLiveStream", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ProcessLiveStreamOutcomeCallable MpsClient::ProcessLiveStreamCallable(const ProcessLiveStreamRequest &request)
{
    const auto prom = std::make_shared<std::promise<ProcessLiveStreamOutcome>>();
    ProcessLiveStreamAsync(
    request,
    [prom](
        const MpsClient*,
        const ProcessLiveStreamRequest&,
        ProcessLiveStreamOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ProcessMediaOutcome MpsClient::ProcessMedia(const ProcessMediaRequest &request)
{
    auto outcome = MakeRequest(request, "ProcessMedia");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ProcessMediaResponse rsp = ProcessMediaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ProcessMediaOutcome(rsp);
        else
            return ProcessMediaOutcome(o.GetError());
    }
    else
    {
        return ProcessMediaOutcome(outcome.GetError());
    }
}

void MpsClient::ProcessMediaAsync(const ProcessMediaRequest& request, const ProcessMediaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ProcessMediaRequest&;
    using Resp = ProcessMediaResponse;

    DoRequestAsync<Req, Resp>(
        "ProcessMedia", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ProcessMediaOutcomeCallable MpsClient::ProcessMediaCallable(const ProcessMediaRequest &request)
{
    const auto prom = std::make_shared<std::promise<ProcessMediaOutcome>>();
    ProcessMediaAsync(
    request,
    [prom](
        const MpsClient*,
        const ProcessMediaRequest&,
        ProcessMediaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::QueryProjectOutcome MpsClient::QueryProject(const QueryProjectRequest &request)
{
    auto outcome = MakeRequest(request, "QueryProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        QueryProjectResponse rsp = QueryProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return QueryProjectOutcome(rsp);
        else
            return QueryProjectOutcome(o.GetError());
    }
    else
    {
        return QueryProjectOutcome(outcome.GetError());
    }
}

void MpsClient::QueryProjectAsync(const QueryProjectRequest& request, const QueryProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const QueryProjectRequest&;
    using Resp = QueryProjectResponse;

    DoRequestAsync<Req, Resp>(
        "QueryProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::QueryProjectOutcomeCallable MpsClient::QueryProjectCallable(const QueryProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<QueryProjectOutcome>>();
    QueryProjectAsync(
    request,
    [prom](
        const MpsClient*,
        const QueryProjectRequest&,
        QueryProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::RecognizeAudioOutcome MpsClient::RecognizeAudio(const RecognizeAudioRequest &request)
{
    auto outcome = MakeRequest(request, "RecognizeAudio");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RecognizeAudioResponse rsp = RecognizeAudioResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RecognizeAudioOutcome(rsp);
        else
            return RecognizeAudioOutcome(o.GetError());
    }
    else
    {
        return RecognizeAudioOutcome(outcome.GetError());
    }
}

void MpsClient::RecognizeAudioAsync(const RecognizeAudioRequest& request, const RecognizeAudioAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RecognizeAudioRequest&;
    using Resp = RecognizeAudioResponse;

    DoRequestAsync<Req, Resp>(
        "RecognizeAudio", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::RecognizeAudioOutcomeCallable MpsClient::RecognizeAudioCallable(const RecognizeAudioRequest &request)
{
    const auto prom = std::make_shared<std::promise<RecognizeAudioOutcome>>();
    RecognizeAudioAsync(
    request,
    [prom](
        const MpsClient*,
        const RecognizeAudioRequest&,
        RecognizeAudioOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::RecognizeMediaForZhiXueOutcome MpsClient::RecognizeMediaForZhiXue(const RecognizeMediaForZhiXueRequest &request)
{
    auto outcome = MakeRequest(request, "RecognizeMediaForZhiXue");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RecognizeMediaForZhiXueResponse rsp = RecognizeMediaForZhiXueResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RecognizeMediaForZhiXueOutcome(rsp);
        else
            return RecognizeMediaForZhiXueOutcome(o.GetError());
    }
    else
    {
        return RecognizeMediaForZhiXueOutcome(outcome.GetError());
    }
}

void MpsClient::RecognizeMediaForZhiXueAsync(const RecognizeMediaForZhiXueRequest& request, const RecognizeMediaForZhiXueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RecognizeMediaForZhiXueRequest&;
    using Resp = RecognizeMediaForZhiXueResponse;

    DoRequestAsync<Req, Resp>(
        "RecognizeMediaForZhiXue", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::RecognizeMediaForZhiXueOutcomeCallable MpsClient::RecognizeMediaForZhiXueCallable(const RecognizeMediaForZhiXueRequest &request)
{
    const auto prom = std::make_shared<std::promise<RecognizeMediaForZhiXueOutcome>>();
    RecognizeMediaForZhiXueAsync(
    request,
    [prom](
        const MpsClient*,
        const RecognizeMediaForZhiXueRequest&,
        RecognizeMediaForZhiXueOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::ResetWorkflowOutcome MpsClient::ResetWorkflow(const ResetWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "ResetWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ResetWorkflowResponse rsp = ResetWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ResetWorkflowOutcome(rsp);
        else
            return ResetWorkflowOutcome(o.GetError());
    }
    else
    {
        return ResetWorkflowOutcome(outcome.GetError());
    }
}

void MpsClient::ResetWorkflowAsync(const ResetWorkflowRequest& request, const ResetWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ResetWorkflowRequest&;
    using Resp = ResetWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "ResetWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::ResetWorkflowOutcomeCallable MpsClient::ResetWorkflowCallable(const ResetWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<ResetWorkflowOutcome>>();
    ResetWorkflowAsync(
    request,
    [prom](
        const MpsClient*,
        const ResetWorkflowRequest&,
        ResetWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::StartStreamLinkFlowOutcome MpsClient::StartStreamLinkFlow(const StartStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "StartStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StartStreamLinkFlowResponse rsp = StartStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StartStreamLinkFlowOutcome(rsp);
        else
            return StartStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return StartStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::StartStreamLinkFlowAsync(const StartStreamLinkFlowRequest& request, const StartStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StartStreamLinkFlowRequest&;
    using Resp = StartStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "StartStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::StartStreamLinkFlowOutcomeCallable MpsClient::StartStreamLinkFlowCallable(const StartStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<StartStreamLinkFlowOutcome>>();
    StartStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const StartStreamLinkFlowRequest&,
        StartStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::StartStreamPackageLinearAssemblyChannelOutcome MpsClient::StartStreamPackageLinearAssemblyChannel(const StartStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "StartStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StartStreamPackageLinearAssemblyChannelResponse rsp = StartStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StartStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return StartStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return StartStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::StartStreamPackageLinearAssemblyChannelAsync(const StartStreamPackageLinearAssemblyChannelRequest& request, const StartStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StartStreamPackageLinearAssemblyChannelRequest&;
    using Resp = StartStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "StartStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::StartStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::StartStreamPackageLinearAssemblyChannelCallable(const StartStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<StartStreamPackageLinearAssemblyChannelOutcome>>();
    StartStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const StartStreamPackageLinearAssemblyChannelRequest&,
        StartStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::StopStreamLinkFlowOutcome MpsClient::StopStreamLinkFlow(const StopStreamLinkFlowRequest &request)
{
    auto outcome = MakeRequest(request, "StopStreamLinkFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopStreamLinkFlowResponse rsp = StopStreamLinkFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopStreamLinkFlowOutcome(rsp);
        else
            return StopStreamLinkFlowOutcome(o.GetError());
    }
    else
    {
        return StopStreamLinkFlowOutcome(outcome.GetError());
    }
}

void MpsClient::StopStreamLinkFlowAsync(const StopStreamLinkFlowRequest& request, const StopStreamLinkFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopStreamLinkFlowRequest&;
    using Resp = StopStreamLinkFlowResponse;

    DoRequestAsync<Req, Resp>(
        "StopStreamLinkFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::StopStreamLinkFlowOutcomeCallable MpsClient::StopStreamLinkFlowCallable(const StopStreamLinkFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopStreamLinkFlowOutcome>>();
    StopStreamLinkFlowAsync(
    request,
    [prom](
        const MpsClient*,
        const StopStreamLinkFlowRequest&,
        StopStreamLinkFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::StopStreamPackageLinearAssemblyChannelOutcome MpsClient::StopStreamPackageLinearAssemblyChannel(const StopStreamPackageLinearAssemblyChannelRequest &request)
{
    auto outcome = MakeRequest(request, "StopStreamPackageLinearAssemblyChannel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopStreamPackageLinearAssemblyChannelResponse rsp = StopStreamPackageLinearAssemblyChannelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopStreamPackageLinearAssemblyChannelOutcome(rsp);
        else
            return StopStreamPackageLinearAssemblyChannelOutcome(o.GetError());
    }
    else
    {
        return StopStreamPackageLinearAssemblyChannelOutcome(outcome.GetError());
    }
}

void MpsClient::StopStreamPackageLinearAssemblyChannelAsync(const StopStreamPackageLinearAssemblyChannelRequest& request, const StopStreamPackageLinearAssemblyChannelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopStreamPackageLinearAssemblyChannelRequest&;
    using Resp = StopStreamPackageLinearAssemblyChannelResponse;

    DoRequestAsync<Req, Resp>(
        "StopStreamPackageLinearAssemblyChannel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::StopStreamPackageLinearAssemblyChannelOutcomeCallable MpsClient::StopStreamPackageLinearAssemblyChannelCallable(const StopStreamPackageLinearAssemblyChannelRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopStreamPackageLinearAssemblyChannelOutcome>>();
    StopStreamPackageLinearAssemblyChannelAsync(
    request,
    [prom](
        const MpsClient*,
        const StopStreamPackageLinearAssemblyChannelRequest&,
        StopStreamPackageLinearAssemblyChannelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::SyncDubbingOutcome MpsClient::SyncDubbing(const SyncDubbingRequest &request)
{
    auto outcome = MakeRequest(request, "SyncDubbing");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SyncDubbingResponse rsp = SyncDubbingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SyncDubbingOutcome(rsp);
        else
            return SyncDubbingOutcome(o.GetError());
    }
    else
    {
        return SyncDubbingOutcome(outcome.GetError());
    }
}

void MpsClient::SyncDubbingAsync(const SyncDubbingRequest& request, const SyncDubbingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SyncDubbingRequest&;
    using Resp = SyncDubbingResponse;

    DoRequestAsync<Req, Resp>(
        "SyncDubbing", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::SyncDubbingOutcomeCallable MpsClient::SyncDubbingCallable(const SyncDubbingRequest &request)
{
    const auto prom = std::make_shared<std::promise<SyncDubbingOutcome>>();
    SyncDubbingAsync(
    request,
    [prom](
        const MpsClient*,
        const SyncDubbingRequest&,
        SyncDubbingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::TextToSpeechOutcome MpsClient::TextToSpeech(const TextToSpeechRequest &request)
{
    auto outcome = MakeRequest(request, "TextToSpeech");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        TextToSpeechResponse rsp = TextToSpeechResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return TextToSpeechOutcome(rsp);
        else
            return TextToSpeechOutcome(o.GetError());
    }
    else
    {
        return TextToSpeechOutcome(outcome.GetError());
    }
}

void MpsClient::TextToSpeechAsync(const TextToSpeechRequest& request, const TextToSpeechAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const TextToSpeechRequest&;
    using Resp = TextToSpeechResponse;

    DoRequestAsync<Req, Resp>(
        "TextToSpeech", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::TextToSpeechOutcomeCallable MpsClient::TextToSpeechCallable(const TextToSpeechRequest &request)
{
    const auto prom = std::make_shared<std::promise<TextToSpeechOutcome>>();
    TextToSpeechAsync(
    request,
    [prom](
        const MpsClient*,
        const TextToSpeechRequest&,
        TextToSpeechOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::TextToSpeechAsyncOutcome MpsClient::TextToSpeechAsync(const TextToSpeechAsyncRequest &request)
{
    auto outcome = MakeRequest(request, "TextToSpeechAsync");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        TextToSpeechAsyncResponse rsp = TextToSpeechAsyncResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return TextToSpeechAsyncOutcome(rsp);
        else
            return TextToSpeechAsyncOutcome(o.GetError());
    }
    else
    {
        return TextToSpeechAsyncOutcome(outcome.GetError());
    }
}

void MpsClient::TextToSpeechAsyncAsync(const TextToSpeechAsyncRequest& request, const TextToSpeechAsyncAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const TextToSpeechAsyncRequest&;
    using Resp = TextToSpeechAsyncResponse;

    DoRequestAsync<Req, Resp>(
        "TextToSpeechAsync", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::TextToSpeechAsyncOutcomeCallable MpsClient::TextToSpeechAsyncCallable(const TextToSpeechAsyncRequest &request)
{
    const auto prom = std::make_shared<std::promise<TextToSpeechAsyncOutcome>>();
    TextToSpeechAsyncAsync(
    request,
    [prom](
        const MpsClient*,
        const TextToSpeechAsyncRequest&,
        TextToSpeechAsyncOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::TextTranslationOutcome MpsClient::TextTranslation(const TextTranslationRequest &request)
{
    auto outcome = MakeRequest(request, "TextTranslation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        TextTranslationResponse rsp = TextTranslationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return TextTranslationOutcome(rsp);
        else
            return TextTranslationOutcome(o.GetError());
    }
    else
    {
        return TextTranslationOutcome(outcome.GetError());
    }
}

void MpsClient::TextTranslationAsync(const TextTranslationRequest& request, const TextTranslationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const TextTranslationRequest&;
    using Resp = TextTranslationResponse;

    DoRequestAsync<Req, Resp>(
        "TextTranslation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::TextTranslationOutcomeCallable MpsClient::TextTranslationCallable(const TextTranslationRequest &request)
{
    const auto prom = std::make_shared<std::promise<TextTranslationOutcome>>();
    TextTranslationAsync(
    request,
    [prom](
        const MpsClient*,
        const TextTranslationRequest&,
        TextTranslationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::UpdateProjectOutcome MpsClient::UpdateProject(const UpdateProjectRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateProject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateProjectResponse rsp = UpdateProjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateProjectOutcome(rsp);
        else
            return UpdateProjectOutcome(o.GetError());
    }
    else
    {
        return UpdateProjectOutcome(outcome.GetError());
    }
}

void MpsClient::UpdateProjectAsync(const UpdateProjectRequest& request, const UpdateProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateProjectRequest&;
    using Resp = UpdateProjectResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateProject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::UpdateProjectOutcomeCallable MpsClient::UpdateProjectCallable(const UpdateProjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateProjectOutcome>>();
    UpdateProjectAsync(
    request,
    [prom](
        const MpsClient*,
        const UpdateProjectRequest&,
        UpdateProjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::UpdateVoiceOutcome MpsClient::UpdateVoice(const UpdateVoiceRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateVoice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateVoiceResponse rsp = UpdateVoiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateVoiceOutcome(rsp);
        else
            return UpdateVoiceOutcome(o.GetError());
    }
    else
    {
        return UpdateVoiceOutcome(outcome.GetError());
    }
}

void MpsClient::UpdateVoiceAsync(const UpdateVoiceRequest& request, const UpdateVoiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateVoiceRequest&;
    using Resp = UpdateVoiceResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateVoice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::UpdateVoiceOutcomeCallable MpsClient::UpdateVoiceCallable(const UpdateVoiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateVoiceOutcome>>();
    UpdateVoiceAsync(
    request,
    [prom](
        const MpsClient*,
        const UpdateVoiceRequest&,
        UpdateVoiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

MpsClient::WithdrawsWatermarkOutcome MpsClient::WithdrawsWatermark(const WithdrawsWatermarkRequest &request)
{
    auto outcome = MakeRequest(request, "WithdrawsWatermark");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        WithdrawsWatermarkResponse rsp = WithdrawsWatermarkResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return WithdrawsWatermarkOutcome(rsp);
        else
            return WithdrawsWatermarkOutcome(o.GetError());
    }
    else
    {
        return WithdrawsWatermarkOutcome(outcome.GetError());
    }
}

void MpsClient::WithdrawsWatermarkAsync(const WithdrawsWatermarkRequest& request, const WithdrawsWatermarkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const WithdrawsWatermarkRequest&;
    using Resp = WithdrawsWatermarkResponse;

    DoRequestAsync<Req, Resp>(
        "WithdrawsWatermark", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

MpsClient::WithdrawsWatermarkOutcomeCallable MpsClient::WithdrawsWatermarkCallable(const WithdrawsWatermarkRequest &request)
{
    const auto prom = std::make_shared<std::promise<WithdrawsWatermarkOutcome>>();
    WithdrawsWatermarkAsync(
    request,
    [prom](
        const MpsClient*,
        const WithdrawsWatermarkRequest&,
        WithdrawsWatermarkOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

